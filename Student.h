#include<iostream>
#include <string>
using namespace std;

// Class for one student
class Student {
private:
    //  Encapsulation
    string name;
    int age;
    int rollNo;
    double gpa;

public:
    // Constructors and destructor
    Student();  // default constructor
    Student(string n, int a, int r, double g); // parameterized constructor
    ~Student(); // destructor

    // Function to set all info about a student
    void setInfo(string n, int a, int r, double g);

    // Function to show student info
    void showInfo();

    // Function to show grade based on GPA
    void showGrade();
};

