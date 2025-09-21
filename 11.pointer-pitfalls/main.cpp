#include <iostream>

int* createDanglingPointer()
{
    int result = 42;
    return &result;
}  // result is destroyed here

int main(int argc, char const *argv[])
{
    int* danglingPtr = createDanglingPointer();
    // now danglingPtr points to an invalid memory location.

    std::cout << *danglingPtr << std::endl;

    return 0;
}
