#include <iostream>
#include <array>

int main(int argc, char const *argv[])
{
    // raw array
    int ids[5];
    ids[0] = 12345;
    std::cout << ids[0] << std::endl;
    std::cout << ids[1] << std::endl;  // who knows what will be printed.

    // abstraction on raw arrays: std::array
    std::array<int, 100> ids2;
    ids2.at(0) = 50;
    std::cout << ids2[0] << std::endl;
    std::cout << ids2.at(0) << std::endl;

    return 0;
}
