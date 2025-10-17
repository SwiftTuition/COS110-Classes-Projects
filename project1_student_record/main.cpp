#include <iostream>
#include <string>
using namespace std;

// TODO: Define your Student class here
// Remember:
// - All member variables should be private
// - All getter functions should be const
// - Include validation in setter functions

class Student {
private:
    // TODO: Add private member variables
    // - name (string)
    // - studentNumber (int)
    // - mark (double)

public:
    // TODO: Declare setter functions (mutators)
    // void setName(string n);
    // void setStudentNumber(int num);
    // void setMark(double m);

    // TODO: Declare getter functions (accessors) - mark them const!
    // string getName() const;
    // int getStudentNumber() const;
    // double getMark() const;

    // TODO: Declare display function
    // void display() const;
};

// TODO: Implement member functions here using scope resolution operator ::
// Example:
// void Student::setName(string n) {
//     if (n != "") {
//         name = n;
//     } else {
//         cout << "Error: Name cannot be empty" << endl;
//     }
// }


int main() {
    cout << "=== Student Record System ===" << endl << endl;

    // TODO: Create an array of 3 Student objects
    // Student students[3];

    // TODO: Loop through the array and get input for each student
    // For each student:
    //   - Prompt for name, student number, and mark
    //   - Use setter functions to store the data
    //   - Handle validation errors appropriately

    // TODO: Display all student records
    // cout << "=== Student Records ===" << endl << endl;
    // Loop through and call display() on each student

    // TODO: Calculate and display statistics
    // - Average mark
    // - Highest mark (and student name)
    // - Lowest mark (and student name)

    return 0;
}
