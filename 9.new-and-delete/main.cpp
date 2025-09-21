#include <iostream>

int* allocateMemory()
{
    return new int;
}

int main()
{
    int* x = allocateMemory();

    delete x;

    return 0;
}
