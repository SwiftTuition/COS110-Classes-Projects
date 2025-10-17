# Project 1: Student Record System

**Difficulty:** EO1
**Topic:** Basic Classes with Getters and Setters

## Learning Objectives

By completing this project, you will:
- Create a simple class with private member variables
- Implement accessor (getter) functions
- Implement mutator (setter) functions with validation
- Use encapsulation to protect data integrity
- Work with arrays of class objects
- Practice const member functions

## Problem Statement

Create a program that manages student records using a `Student` class. Your program should:

1. Create a `Student` class with:
   - Private member variables: name (string), student number (int), and mark (double)
   - Public setter functions with validation
   - Public getter functions (marked const)
   - A display function to print student information

2. In main(), create an array of 3 students
3. Prompt the user to enter information for each student
4. Display all student records
5. Calculate and display:
   - The average mark across all students
   - The highest mark and which student achieved it
   - The lowest mark and which student achieved it

## Sample Output

```
=== Student Record System ===

Enter details for student 1:
Name: John Smith
Student Number: 12345678
Mark (0-100): 78.5

Enter details for student 2:
Name: Sarah Jones
Student Number: 87654321
Mark (0-100): 92.0

Enter details for student 3:
Name: Mike Chen
Student Number: 23456789
Mark (0-100): 85.5

=== Student Records ===

Student 1:
  Name: John Smith
  Student Number: 12345678
  Mark: 78.5%

Student 2:
  Name: Sarah Jones
  Student Number: 87654321
  Mark: 92.0%

Student 3:
  Name: Mike Chen
  Student Number: 23456789
  Mark: 85.5%

=== Statistics ===
Average mark: 85.3%
Highest mark: 92.0% (Sarah Jones)
Lowest mark: 78.5% (John Smith)
```

## Requirements

- **Class must be properly encapsulated**: All member variables must be private
- **Validation required**:
  - Mark must be between 0 and 100
  - Student number must be positive
  - Name must not be empty
- **Accessor functions must be const**
- **Use British spelling** in output (e.g., "programme" not "program")
- **No constructors yet**: Use setter functions to initialise objects (constructors come in the next chapter)
- **Follow proper class structure**: Separate class definition from member function definitions using scope resolution operator (::)

## Class Structure Hint

Your Student class should look similar to this:

```cpp
class Student {
private:
    string name;
    int studentNumber;
    double mark;

public:
    // Setters (mutators)
    void setName(string n);
    void setStudentNumber(int num);
    void setMark(double m);

    // Getters (accessors) - marked const
    string getName() const;
    int getStudentNumber() const;
    double getMark() const;

    // Display function
    void display() const;
};
```

## Compilation and Running

### Using the Makefile (Recommended)

```bash
make
./student_records
```

To clean up compiled files:
```bash
make clean
```

### Manual Compilation

```bash
g++ -std=c++98 -Wall -Wextra -o student_records main.cpp
./student_records
```

## GitHub Codespaces

You can work on this project directly in your browser using GitHub Codespaces:

1. Click the green "Code" button at the top of this repository
2. Select "Codespaces" tab
3. Click "Create codespace on main"
4. Wait **~2 minutes** for the environment to load (be patient!)
5. Use the terminal to compile and run your programme

**Note:** If Codespaces seems stuck, wait the full 2 minutes before refreshing.

## Tips and Hints

- Start by writing the class definition in your code
- Implement setter functions with validation first
- Test each setter function to ensure validation works
- Implement getter functions (these are simpler)
- Use the getters in your statistics calculations
- Remember to mark all accessor functions with `const`
- The `display()` function should also be `const` since it doesn't modify data

## Common Mistakes to Avoid

- Forgetting the semicolon after the class definition
- Making member variables public (they must be private!)
- Forgetting `const` on getter functions
- Not validating input in setter functions
- Trying to access private members directly (use getters/setters)
- Forgetting the scope resolution operator `::` when defining member functions outside the class

## Extension Challenges (Optional)

If you finish early and want extra practice:

1. **Grade classification**: Add a function `getGrade()` that returns a grade letter based on the mark:
   - 75-100: First Class
   - 70-74: Second Class (Upper)
   - 60-69: Second Class (Lower)
   - 50-59: Third Class
   - 0-49: Fail

2. **File output**: Save all student records to a text file

3. **Search function**: Allow the user to search for a student by student number

4. **Sorting**: Sort students by mark (highest to lowest)

## Need Help?

- Review the lecture notes on classes, getters, and setters
- Check the quiz questions on encapsulation
- Remember: private data, public functions
- Test your validation by trying to enter invalid data (negative marks, etc.)

Good luck, and remember: encapsulation protects your data!
