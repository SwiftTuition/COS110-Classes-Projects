# Project 3: Dynamic Array Wrapper

**Difficulty:** EO1-EO2
**Topic:** Classes with Pointer Members and Dynamic Memory

## Learning Objectives

By completing this project, you will:
- Create a class with pointer member variables
- Allocate dynamic memory within member functions
- Implement manual cleanup functions (without destructors)
- Understand memory management in classes
- Practice encapsulation with dynamic data
- Learn the importance of the setup/cleanup pattern

## Problem Statement

Create an `IntArray` class that wraps a dynamically allocated integer array. Your programme should:

1. Create an `IntArray` class that:
   - Has a pointer to a dynamic integer array
   - Has a size variable to track array length
   - Provides a setup() function to allocate memory
   - Provides a cleanup() function to deallocate memory
   - Provides functions to set and get values at specific indices
   - Includes bounds checking for safety

2. In main():
   - Create an IntArray object
   - Call setup() to allocate the array
   - Fill the array with values
   - Perform operations (sum, average, find max/min)
   - Call cleanup() before the object goes out of scope

## Sample Output

```
=== Dynamic Array Wrapper ===

How many integers would you like to store? 5

Enter value for index 0: 42
Enter value for index 1: 17
Enter value for index 2: 89
Enter value for index 3: 3
Enter value for index 4: 56

Your array contains: 42 17 89 3 56

Array statistics:
Sum: 207
Average: 41.4
Maximum: 89
Minimum: 3

Memory deallocated successfully.
Programme complete.
```

## Requirements

- **Manual memory management**: Must use `new` and `delete[]`
- **Setup/cleanup pattern**: Provide setup() and cleanup() functions
- **Bounds checking**: Validate array indices before access
- **Encapsulation**: Pointer and size should be private
- **No constructors/destructors yet**: Use setup() and cleanup() functions
- **User must call cleanup()**: Document this requirement clearly
- **NULL safety**: Set pointer to NULL after deletion

## Class Structure Hint

```cpp
class IntArray {
private:
    int* data;     // Pointer to dynamic array
    int size;      // Size of the array

public:
    // Setup function - allocates memory
    void setup(int arraySize);

    // Set value at index with bounds checking
    void setValue(int index, int value);

    // Get value at index with bounds checking
    int getValue(int index) const;

    // Get the size
    int getSize() const;

    // Print all values
    void printAll() const;

    // Cleanup function - deallocates memory
    void cleanup();
};
```

## Compilation and Running

### Using the Makefile (Recommended)

```bash
make
./array_wrapper
```

To clean up:
```bash
make clean
```

### Manual Compilation

```bash
g++ -std=c++98 -Wall -Wextra -o array_wrapper main.cpp
./array_wrapper
```

## GitHub Codespaces

1. Click "Code" → "Codespaces" → "Create codespace on main"
2. Wait **~2 minutes** for setup
3. Compile and run in the terminal

## Tips and Hints

- In setup(), allocate the array: `data = new int[size];`
- In cleanup(), deallocate: `delete[] data; data = NULL;`
- Always check bounds: `if (index >= 0 && index < size)`
- Initialize all array elements to 0 in setup()
- Return -1 or 0 from getValue() if index is out of bounds
- Test with valgrind (if available) to check for memory leaks

## Common Mistakes to Avoid

- Forgetting to call cleanup() before the object goes out of scope (memory leak!)
- Using `delete` instead of `delete[]` for arrays
- Not setting the pointer to NULL after deletion
- Not checking array bounds (causes crashes)
- Trying to access the array before calling setup()
- Calling cleanup() twice (causes double-free error)

## Important Memory Management Rules

1. **Every `new` must have a matching `delete[]`**
2. **Always set pointers to NULL after deletion**
3. **Check if pointer is NULL before using it**
4. **The user MUST remember to call cleanup()**

This is why destructors (next chapter) are so important - they automate cleanup!

## Extension Challenges (Optional)

1. **Resize function**: Create a resize() function that:
   - Allocates a new larger array
   - Copies existing data
   - Deletes the old array
   - Updates the pointer

2. **Search function**: Add a find() function that searches for a value

3. **Sort function**: Implement bubble sort

4. **Copy function**: Add a copyFrom() function that deep copies another IntArray

5. **Insert/Remove**: Allow inserting and removing elements

## Need Help?

- Review dynamic memory allocation (new/delete)
- Remember: new int[n] requires delete[] not delete
- The pointer is just a member variable - treat it like any other
- Don't forget to call cleanup() - test with valgrind if possible

Good luck! This project teaches you why destructors are so important.
