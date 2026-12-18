#include <iostream>
#include <generator>
#include <ranges>

std::generator<unsigned int> generate(unsigned int i = 0)
{
    while (true)
    {
        co_yield i++;
    }
}

int main()
{
    auto five = generate(10) | std::views::take(5);
    for (unsigned int i : five)
    {
        std::cout << "Value : " << i << '\n';
    }
}