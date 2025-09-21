# Function pointers
- syntax
```c++
    // declare function pointer
    int (*name)(int, int);
```

- you can also do typedef at beginning of file (often in header files):
```c++
    typedef int (*PFnIntegerOperations)(int, int);
    
    // later in the code:
    PFnIntegerOperations op;

    // op can now be assigned to a function and used
```

- std::function:
```c++
    #include <functional>

    // use in code:
    std::function<int(int, int)> op;

    // op can now be assigned to a function and used
```
