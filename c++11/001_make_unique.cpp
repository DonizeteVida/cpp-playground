#include <iostream>
#include <boost/make_unique.hpp>

class container_t
{
private:
    const int number;

public:
    container_t(int number) : number(number)
    {
        std::cout << "Creating " << number << '\n';
    };

    ~container_t() noexcept
    {
        std::cout << "Destroying " << number << '\n';
    }
};

int main(int argc, char const *argv[])
{
    std::cout << "Begin main" << '\n';

    auto container = boost::make_unique<container_t>(42);

    return EXIT_SUCCESS;
}
