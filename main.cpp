#include "student.h"

int main() {
    // Object creation using default constructor
    student s1;

    // Object creation using parameterized constructor
    student s2("Ali", 20, 101, 3.9);
    student s3("Raza");

    int size = 2;
    student s[2];
    string nname;
    int rrollnumber;
    int aage;
    double ggpa;

    // Using loop to enter student data
    for (int i = 0; i < size; i++)
    {
        cout << "Enter the name of student: ";
        cin >> nname;

        cout << "Enter the age of student: ";
        cin >> aage;
        
        cout << "Enter the rollnumber of student: ";
        cin >> rrollnumber;
        
        cout << "Enter the GPA of student: ";
        cin >> ggpa;

        s[i].setData(nname, aage, rrollnumber, ggpa);
    }

    // Display student data
    cout << "\nDisplay info of students:\n";

    for (int i = 0; i < size; i++) 
    {

        s[i].display();
    }

    cout << endl;


    // Display predefined objects
    s1.display();
    s2.display();
    s3.display();

    return 0;
}
