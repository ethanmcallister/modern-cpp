#include <iostream>

int add(int x, int y)
{
    return x + y;
}

int multiply(int x, int y)
{
    return x * y;
}

int main()
{
    // function pointer syntax for functions of the form: int name(int, int)
    int (*op)(int, int);
    std::string opType = "";
    std::cout << "1 for add or 2 for multiply: ";
    std::cin >> opType;

    if (opType == "1") {
        op = add;
    }
    else if (opType == "2") {
        op = multiply;
    }
    else {
        std::cout << "Invalid input... Bye." << std::endl;
        return -1;
    }

    std::cout << "Operation: " << op(2, 3) << std::endl;

    return 0;
}
