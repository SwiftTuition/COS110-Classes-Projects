# COS 110 Classes Basics - Practice Projects

**Unofficial practice materials for COS 110 students at University of Pretoria**

This repository contains 5 hands-on coding projects to help you master basic classes in C++ (Chapter 6.2). These projects complement your official course materials and provide practical experience with encapsulation, getters, setters, and member functions.

## Important Notice

⚠️ **These are unofficial practice materials** created to supplement your COS 110 studies. They are not endorsed by or affiliated with the University of Pretoria. Always refer to your official course materials, lectures, and tutorials as your primary resources.

## What's Covered

These projects focus on **Chapter 6.2 - Classes Basics ONLY**:
- ✅ Class declaration and definition
- ✅ Public and private access specifiers
- ✅ Member variables and member functions
- ✅ Accessor (getter) and mutator (setter) functions
- ✅ Encapsulation and data hiding
- ✅ Objects and arrays of objects
- ✅ Pointers to objects (dot vs arrow notation)
- ✅ Classes with pointer members
- ✅ Manual memory management (setup/cleanup pattern)

**NOT included** (these come in later chapters):
- ❌ Constructors (Chapter 7.1)
- ❌ Destructors (Chapter 7.2 / 10.3)
- ❌ The "Big Three" (Chapter 10.3)
- ❌ Operator overloading (Chapter 8)
- ❌ Inheritance (Chapter 14)

## Projects

### Project 1: Student Record System (EO1 Level)
**Focus:** Basic classes with getters and setters

Create a Student class to manage student records with validation. Learn encapsulation, accessor/mutator functions, and working with arrays of objects.

**Key Concepts:** Private data, public functions, validation, const functions

### Project 2: Bank Account Manager (EO1 Level)
**Focus:** Member functions, validation, and state management

Build a banking system with deposit, withdrawal, and transfer functions. Practice meaningful validation and protecting critical data.

**Key Concepts:** State-modifying functions, validation, return values for error handling

### Project 3: Dynamic Array Wrapper (EO1-EO2 Level)
**Focus:** Classes with pointer members and dynamic memory

Create a class that wraps a dynamic array. Learn manual memory management with setup/cleanup functions (before destructors).

**Key Concepts:** Pointer members, new/delete, manual cleanup, memory leaks

### Project 4: Rectangle Class (EO1 Level)
**Focus:** Simple calculations and validation

Implement a Rectangle class with area/perimeter calculations and validation. Practice member functions that perform computations.

**Key Concepts:** Calculation functions, validation, multiple objects

### Project 5: Contact List Manager (EO2 Level)
**Focus:** Complex classes with multiple members and dynamic arrays

Build a contact management system with dynamic storage. Combine all concepts: encapsulation, pointer members, and manual cleanup.

**Key Concepts:** Multiple pointer members, complex state management, practical application

## Difficulty Levels

- **EO1:** Suitable for students preparing for Examination Opportunity 1
- **EO2:** More challenging, suitable for students who've mastered EO1 concepts

Start with Project 1 and work your way up. Each project builds on previous concepts.

## Getting Started

### Option 1: GitHub Codespaces (Easiest - No Installation Required)

1. Click the green **"Code"** button at the top of this page
2. Select the **"Codespaces"** tab
3. Click **"Create codespace on main"**
4. Wait **approximately 2 minutes** for the environment to set up (be patient!)
5. Once loaded, you'll have a full development environment in your browser
6. Navigate to a project folder in the terminal:
   ```bash
   cd project1_student_record
   ```
7. Compile and run:
   ```bash
   make
   ./student_records
   ```

**Important:** The initial setup takes about 2 minutes. If it seems stuck, wait the full 2 minutes before refreshing.

### Option 2: Windows (Using WSL)

1. Install WSL (Windows Subsystem for Linux):
   - Open PowerShell as Administrator
   - Run: `wsl --install`
   - Restart your computer
   - Set up your Linux username/password when prompted

2. Install build tools in WSL:
   ```bash
   sudo apt update
   sudo apt install build-essential
   ```

3. Clone this repository in WSL:
   ```bash
   cd ~
   git clone https://github.com/SwiftTuition/COS110-Classes-Projects.git
   cd COS110-Classes-Projects
   ```

4. Work on projects:
   ```bash
   cd project1_student_record
   make
   ./student_records
   ```

### Option 3: Linux / macOS

1. Ensure you have g++ installed:
   ```bash
   g++ --version
   ```

2. Clone the repository:
   ```bash
   git clone https://github.com/SwiftTuition/COS110-Classes-Projects.git
   cd COS110-Classes-Projects
   ```

3. Work on projects:
   ```bash
   cd project1_student_record
   make
   ./student_records
   ```

## Project Structure

Each project contains:
- `README.md` - Detailed instructions and requirements
- `main.cpp` - Starter code with TODOs
- `Makefile` - Easy compilation
- `solution/` - Complete working solution (try on your own first!)
- `sample_output.txt` - Example of what your programme should output

## How to Use These Projects

1. **Read the project README first** - Understand the requirements
2. **Try to solve it yourself** - Struggle is part of learning!
3. **Start small** - Get one function working before moving to the next
4. **Test frequently** - Compile and run often to catch errors early
5. **Check the sample output** - Make sure your programme matches
6. **Review the solution** - Only after you've tried your best
7. **Understand, don't copy** - Make sure you understand every line

## Compilation

Each project includes a Makefile for easy compilation:

```bash
make        # Compile the programme
make clean  # Remove compiled files
```

Or compile manually:
```bash
g++ -std=c++98 -Wall -Wextra -o programme_name main.cpp
```

## C++98 Standard

These projects use **C++98** to match your COS 110 syllabus. This means:
- No `auto` keyword
- No range-based for loops
- No `nullptr` (use `NULL` instead)
- Classic C++ syntax throughout

## Need Help?

1. **Read the project README** - It contains hints and tips
2. **Review your lecture notes** - These projects align with Chapter 6.2
3. **Check the quiz questions** - Practice conceptual understanding
4. **Try the solution** - Compare your approach
5. **Ask your tutor** - These are practice materials to supplement your course

## Report Issues

Found a bug or have a suggestion? Please [open an issue](https://github.com/SwiftTuition/COS110-Classes-Projects/issues) on GitHub.

## Support Swift Tuition

These materials are provided free of charge to help COS 110 students succeed. If you find them useful and would like personalised tutoring:

**WhatsApp:** +27 79 883 2592
**Email:** info@swift-tuition.com
**Services:** One-on-one tutoring, exam preparation, assignment help

## Licence

These practice materials are provided for educational purposes. You're free to use them for learning, but please don't claim them as your own work in assignments.

---

**Created for COS 110 students at University of Pretoria by Swift Tuition**

*Good luck with your studies! Remember: encapsulation is your friend.*
