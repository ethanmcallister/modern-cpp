#include <iostream>

int main()
{
    int x = 42;
    int& ref = x;  // "int& is the full type for ref type (think of as qualifyer (like "signed"))"

    ref++;  // increments the object in memory, both x and ref now are updated.

    std::cout << "x value    :" << x << std::endl;
    std::cout << "x address  :" << &x << std::endl;

    // will print the exact same as above. This is because it is same object, just an alias for it. We will learn why this is useful later: (pass-by-ref).
    std::cout << "ref value  :" << ref << std::endl;
    std::cout << "ref address:" << &ref << std::endl;
    
    return 0;
}
