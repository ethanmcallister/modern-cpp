#include <iostream>

void passByVal(int arg)  // makes a copy
{
    arg = 9999;
}

void passByRef(int& alias)  // reference type param (avoids making a copy)
{
    alias = 9999;
}

int main()
{
    int x = 42;
    std::cout << "x's value is: " << x << std::endl;
    std::cout << "x's addr  is: " << &x << std::endl;

    // call pass-by-value function
    passByVal(x);  // this is getting passed by value... "make copies of arguments" ... these can be expensive.

    // check x's value
    std::cout << "x's value is: " << x << std::endl;
    std::cout << "x's addr  is: " << &x << std::endl;

    // call pass-by-ref function
    passByRef(x);  // this is getting passed by value... "make copies of arguments" ... these can be expensive.

    // check x's value
    std::cout << "x's value is: " << x << std::endl;  // different value (since we modified it via the pass by ref function)
    std::cout << "x's addr  is: " << &x << std::endl;  // same object in mem.

    return 0;
}
