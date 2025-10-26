#pragma once
#include <iostream>
#include <string>
using namespace std;

class student {
private:
    // Encapsulation: Private data members hidden from direct access.
    string name;
    int age;
    int rollnumber;
    double gpa;

public:
    // Constructors & Destructor
    student();  // Default constructor
    student(string nn, int aa = 19, int rn = 7, double gp = 2.5);  // Parameterized constructor
    ~student();  // Destructor

    // Setter & Getter methods (Abstraction)
    void setData(string n, int a, int r, double g);
    string getName();
    int getAge();
    int getRollNum();
    double getGPA();

    // Function to calculate grade
    char calcGrade(double gpa);

    // Function to display student details
    void display();
};
