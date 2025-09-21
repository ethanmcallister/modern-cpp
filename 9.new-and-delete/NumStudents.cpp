#include <iostream>

int main()
{
    int numOfStudents = 0;  // good practice to always initialize, even if you don't know how many will be assigned

    std::cout << "How many students in our class? ";
    std::cin >> numOfStudents;
    std::cout << std::endl;

    int* studentIDs = new int[numOfStudents];  // new is required here, new allocated memory is returned as a pointer.
                                               // the size of studentIDs using sizeof is just 8 bytes, regardless of what the user inputs.
                                               // This is because it is a pointer and just stores an address (the address of the first byte in memory)
                                               
                                               // note: sizeof should be used more for determining the size of types, rather than how many elements in a data structure.

    for (int i = 0; i < numOfStudents; i++)
    {
        studentIDs[i] = i;  // this is the same as saying *(studentIDs + i)... The i increases by 1, but c++ will actually increment it by 4 
                            // to the next memory address (the array offset here since we are dealing with 4 byte integers). This is what brackets do.
                            // note: the brackets dereference the pointers (remember pointers store addresses, not values).
    }

    std::cout << "Student IDs: " << studentIDs << std::endl;

    delete[] studentIDs;  // clear the memory (brackets required since we are dealing with an array).

    return 0;
}
