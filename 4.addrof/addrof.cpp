#include <iostream>

void foo() {
    std::cout << "foo" << std::endl;
}

int main() {
    // returns the mem address of variable
    // functions: stack of memory

    int x = 42;  // where does x live?
    float y = 72.34f;
    char a = 'a';
    signed char b = 'b';
    unsigned char c = 'c';

    std::cout << "x: " << &x << std::endl;  // shows hexidecimal mem address
    std::cout << "y: " << &y << std::endl;

    // these have weird properties because c++ treats them as strings
    // we need to add (void*) casting which we will learn about later. * is pointer...
    std::cout << "a: " << (void*)&a << std::endl;
    std::cout << "b: " << (void*)&b << std::endl;
    std::cout << "c: " << (void*)&c << std::endl;

    // functions
    std::cout << "foo function: " << (void*)&foo << std::endl;
    std::cout << "main function: " << (void*)&main << std::endl;

    return 0;
}
