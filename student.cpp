#include "student.h"

// Default Constructor
student::student() {
    name = "unknown";
    age = 0;
    rollnumber = 0;
    gpa = 0;
}

// Parameterized Constructor
student::student(string nn, int aa, int rn, double gp) {
    name = nn;
    age = aa;
    rollnumber = rn;
    gpa = gp;
}

// Destructor
student::~student() {
    cout << "Object is destroyed: " << name << endl;
}

// Setter
void student::setData(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollnumber = r;
    gpa = g;
}

// Getters
string student::getName() {
    return name;
}

int student::getAge() {
    return age;
}

int student::getRollNum() {
    return rollnumber;
}

double student::getGPA() {
    return gpa;
}

// Calculate Grade
char student::calcGrade(double gpa) {
    if (gpa < 2) {
        return 'F';
    }
    else if (gpa >= 2 && gpa <= 2.5) {
        return 'D';
    }
    else if (gpa > 2.5 && gpa <= 2.75) {
        return 'C';
    }
    else if (gpa > 2.75 && gpa <= 3) {
        return 'B';
    }
    else if (gpa > 3 && gpa <= 4) {
        return 'A';
    }
    else {
        cout << "Invalid GPA";
        return ' ';
    }
}

// Display student info
void student::display() {
    cout << "--------------------------------------------" << endl;
    cout << "Name: " << name
        << " | Age: " << age
        << " | Roll No: " << rollnumber
        << " | GPA: " << gpa
        << " | Grade: " << calgpa(gpa) << endl;
}
