#include <iostream>

// block scope
int main() {
    {
        int x = 10; // x is declared in this inner block scope, not available outside
    }
    int x = 20;

    std::cout << x << std::endl; // Error: 'x' is not declared in this scope
}
