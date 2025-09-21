#include <iostream>

void passByVal(int arg)
{
    std::cout << "setValue:\targ is initially: " << arg << std::endl;
    std::cout << "setValue:\targ addr is initially: " << &arg << std::endl;

    arg = 9999;
    std::cout << "setValue:\targ at end is   : " << arg << std::endl;
    std::cout << "setValue:\targ addr at end : " << &arg << std::endl;
}

int main()
{
    int x = 42;
    std::cout << "x's value is: " << x << std::endl;
    std::cout << "x's addr  is: " << &x << std::endl;

    // call function
    passByVal(x);  // this is getting passed by value... "make copies of arguments" ... these can be expensive.

    // check x's value
    std::cout << "x's value is: " << x << std::endl;
    std::cout << "x's addr  is: " << &x << std::endl;

    return 0;
}
