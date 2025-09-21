#include <iostream>
#include <string>

int main() {
    int x = 4;  // This will cause an overflow
    std::cout << x << std::endl;
    std::cout << sizeof(x) << std::endl;  // sizeof returns size in bytes
    std::cout << sizeof(int) << std::endl;  

    // boolean type
    bool b = true;
    std::cout << "The value of b is: ";
    std::cout << b << std::endl;

    // float/doubles
    float f = 3.14f;  // 'f' suffix indicates a float literal (for precision)
    double d = 3.14;  // double is the default for floating-point literals
    std::cout << "The value of f is: " << f << std::endl;
    std::cout << sizeof(f) << std::endl;  // float is typically 4 bytes
    std::cout << "The value of d is: " << d << std::endl;
    std::cout << sizeof(d) << std::endl;  // double is typically 8 bytes
    
    // char
    char c = 'A';
    std::cout << c << std::endl;
    std::cout << sizeof(c) << std::endl;  // char is typically 1 byte

    // strings: not a primitive type in C++, we use the standard library
    std::string str = "Hello, World!";
    std::cout << str << std::endl;
    std::cout << sizeof(str) << std::endl;  // size of the string object, not the content

    return 0;
}
