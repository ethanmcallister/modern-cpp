#include <iostream>

int main()
{
    int x = 7;
    int* px = &x;  // px points to x (replace the equals with "points to")

    std::cout << "x stores       : " << x << std::endl;
    std::cout << "x addr         : " << &x << std::endl;
    std::cout << "px stores      : " << px << std::endl;
    std::cout << "px dereferenced: " << *px << std::endl;
    
    std::cout << sizeof(px) << std::endl;
    std::cout << sizeof(x) << std::endl;

    return 0;
}
