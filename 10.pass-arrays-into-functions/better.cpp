#include <iostream>
#include <vector>

void PrintArray(const std::vector<int>& v)  // const for safety, reference type to avoid making a copy.
{
    for (int i = 0; i < v.size(); i++)
    {
        std::cout << v[i] << std::endl;
    }
}

int main()
{
    std::vector<int> myVec = {1, 3, 5, 7, 9};

    PrintArray(myVec);  

    return 0;
}
