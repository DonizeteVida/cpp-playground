#include <iostream>
#include <boost/asio.hpp>
#include <boost/asio/experimental/coro.hpp>

boost::asio::experimental::coro<int> generate(
    boost::asio::any_io_executor executor,
    unsigned int i = 0)
{
    boost::asio::steady_timer timer(executor);

    while (true)
    {
        co_yield i++;

        timer.expires_after(std::chrono::seconds(5));
        co_await timer.async_wait(boost::asio::deferred);
    }
}

boost::asio::awaitable<void> consume()
{
    auto executor = co_await boost::asio::this_coro::executor;
    auto generator = generate(executor, 0);

    while (auto v = co_await generator.async_resume(boost::asio::use_awaitable))
    {
        std::cout << "Value is: " << *v << '\n';
    }
}

int main()
{
    boost::asio::io_context context;

    boost::asio::co_spawn(context, consume(), boost::asio::detached);

    context.run();
}