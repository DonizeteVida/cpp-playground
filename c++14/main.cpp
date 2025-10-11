#include <iostream>
#include <memory>

struct test
{
    std::string name;

    test()
    {
        std::cout << "onCreate";
    }

    test(std::string name) : name(name)
    {
        std::cout << "onCreate";
    }

    ~test()
    {
        std::cout << "onDestroy";
    }
};

static void allocate_memory()
{
    auto ptr = std::make_unique<test>("ABC");
    ptr->name = "Hello World";
}

int main(int argc, char const *argv[])
{
    std::cout << "Hello World: " << __cplusplus << std::endl;

    allocate_memory();

    return EXIT_SUCCESS;
}
