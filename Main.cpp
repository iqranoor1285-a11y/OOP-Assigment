#include "Student.h"


int main() {
    cout << "--- Student Information System ---" << endl << endl;

    // default constructor
    Student s1;
    s1.setInfo("Ali", 20, 101, 3.7);
    s1.showInfo();
    s1.showGrade();

    cout << endl;

    //  parameterized constructor
    Student s2("Sara", 21, 102, 3.2);
    s2.showInfo();
    s2.showGrade();

    cout << endl;

    // 3. Another student
    Student s3("Ahmed", 19, 103, 2.5);
    s3.showInfo();
    s3.showGrade();

    cout << endl << "--- End of Program ---" << endl;

    return 0;
}
