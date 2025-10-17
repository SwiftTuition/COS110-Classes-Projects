# Project 4: Rectangle Class

**Difficulty:** EO1
**Topic:** Member Functions for Calculations and Validation

## Learning Objectives

- Implement calculation functions within a class
- Practice validation for geometric constraints
- Work with multiple related member functions
- Understand how member functions can call other member functions
- Create a complete class interface

## Problem Statement

Create a Rectangle class that stores length and width, with functions to calculate area, perimeter, and validate dimensions. The programme should create multiple rectangles and perform comparisons.

## Requirements

- Private members: length and width (must be positive)
- Setters with validation (must be > 0)
- Getters marked const
- Calculation functions: getArea(), getPerimeter()
- Comparison: isSquare(), isLargerThan(Rectangle other)
- No constructors - use setDimensions(l, w) function

## Sample Output

```
=== Rectangle Class Test ===

Rectangle 1 - Enter length: 5.0
Rectangle 1 - Enter width: 10.0

Rectangle 2 - Enter length: 4.0
Rectangle 2 - Enter width: 4.0

=== Rectangle Information ===

Rectangle 1: 5.0 x 10.0
  Area: 50.0
  Perimeter: 30.0
  Is square? No

Rectangle 2: 4.0 x 4.0
  Area: 16.0
  Perimeter: 16.0
  Is square? Yes

Rectangle 1 is larger than Rectangle 2: Yes
```

## Compilation

```bash
make
./rectangle_class
```
