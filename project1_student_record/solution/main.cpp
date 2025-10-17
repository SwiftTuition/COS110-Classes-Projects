#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int studentNumber;
    double mark;

public:
    // Setters (mutators) with validation
    void setName(string n) {
        if (n != "") {
            name = n;
        } else {
            cout << "Error: Name cannot be empty" << endl;
            name = "Unknown";
        }
    }

    void setStudentNumber(int num) {
        if (num > 0) {
            studentNumber = num;
        } else {
            cout << "Error: Student number must be positive" << endl;
            studentNumber = 0;
        }
    }

    void setMark(double m) {
        if (m >= 0.0 && m <= 100.0) {
            mark = m;
        } else {
            cout << "Error: Mark must be between 0 and 100" << endl;
            mark = 0.0;
        }
    }

    // Getters (accessors) - marked const
    string getName() const {
        return name;
    }

    int getStudentNumber() const {
        return studentNumber;
    }

    double getMark() const {
        return mark;
    }

    // Display function
    void display() const {
        cout << "  Name: " << name << endl;
        cout << "  Student Number: " << studentNumber << endl;
        cout << "  Mark: " << mark << "%" << endl;
    }
};

int main() {
    cout << "=== Student Record System ===" << endl << endl;

    Student students[3];

    // Get input for each student
    for (int i = 0; i < 3; i++) {
        cout << "Enter details for student " << (i + 1) << ":" << endl;

        string name;
        cout << "Name: ";
        getline(cin, name);
        students[i].setName(name);

        int studentNum;
        cout << "Student Number: ";
        cin >> studentNum;
        students[i].setStudentNumber(studentNum);

        double mark;
        cout << "Mark (0-100): ";
        cin >> mark;
        students[i].setMark(mark);

        cin.ignore(); // Clear newline from buffer
        cout << endl;
    }

    // Display all student records
    cout << "=== Student Records ===" << endl << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Student " << (i + 1) << ":" << endl;
        students[i].display();
        cout << endl;
    }

    // Calculate statistics
    double total = 0.0;
    double highest = students[0].getMark();
    double lowest = students[0].getMark();
    int highestIndex = 0;
    int lowestIndex = 0;

    for (int i = 0; i < 3; i++) {
        double currentMark = students[i].getMark();
        total += currentMark;

        if (currentMark > highest) {
            highest = currentMark;
            highestIndex = i;
        }

        if (currentMark < lowest) {
            lowest = currentMark;
            lowestIndex = i;
        }
    }

    double average = total / 3.0;

    cout << "=== Statistics ===" << endl;
    cout << "Average mark: " << average << "%" << endl;
    cout << "Highest mark: " << highest << "% ("
         << students[highestIndex].getName() << ")" << endl;
    cout << "Lowest mark: " << lowest << "% ("
         << students[lowestIndex].getName() << ")" << endl;

    return 0;
}
