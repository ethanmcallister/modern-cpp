#include <iostream>

void PrintArray(int arr[], size_t size)  // arr is decaying to a pointer (arrays passed into functions are treated as pointers).
{
    // std::cout << "sizeof(arr)" << sizeof(arr) << std::endl;  // gives a warning, since arr is a pointer...
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << std::endl;
    }
}

int main()
{
    int array[] {1, 3, 5, 7};

    PrintArray(array, sizeof(array) / sizeof(int));  // this is kind of combersome and illistrates why it's better to use built in vectors or arrays...

    return 0;
}
