#include "Student.h"


// Default constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor !" << endl;
}

// Parameterized constructor
Student::Student(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor  " << name << "!" << endl;
}

// Destructor
Student::~Student() {
    cout << "Destructor called  " << name << "!" << endl;
}

// Set information
void Student::setInfo(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
}

// Show information
void Student::showInfo() {
    cout << "Name: " << name
        << " | Age: " << age
        << " | Roll No: " << rollNo
        << " | GPA: " << gpa << endl;
}

// Show grade
void Student::showGrade() {
    if (gpa >= 3.5)
        cout << "Grade: A" << endl;
    else if (gpa >= 3.0)
        cout << "Grade: B" << endl;
    else if (gpa >= 2.0)
        cout << "Grade: C" << endl;
    else
        cout << "Grade: F" << endl;
}
