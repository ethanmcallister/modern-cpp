# Pointer Pitfalls
## Null Pointers
```c++
    int* px = nullptr;
```
- we should do this when we don't have any address for it to point to yet. 
    - this is better than Null (0)

## Pointer pitfalls
1. nullptr dereference (can't do it)
2. memory leaks (must use g++/clang++ sanitizer or some other tool to see if you have leaking mem).
3. dangling pointer: 
4. double free (removing something that is already removed in memory)(rely on tools here as well).
