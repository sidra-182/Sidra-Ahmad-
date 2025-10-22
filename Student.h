#pragma once
# include<iostream>
#include <string>
using namespace std;

class Student {
private:
    // Ye private attributes hain (Encapsulation) – direct access allow nahi hoti
    string name;
    int age;
    int roll_no;
    float gpa;

public:
    Student();

    Student(string n, int a, int r, float g);

    ~Student();


    // Setter methods – data ko safe tarike se set karne ke liye
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(float g);

    // Getter methods – private data ko access karne ke liye
    string getName() const;
    int getAge() const;
    int getRollNo() const;
    float getGPA() const;

    // Class ke main functions
    void displayInfo() const;       // Student info show karega
    void displayGrade() const;      // GPA se grade calculate karega

};
#include "Student.h"
using namespace std;

// Default constructor: jab object create hota hai bina arguments ke
Student::Student() {
    name = "Unknown";
    age = 0;
    roll_no = 0;
    gpa = 0.0;
    cout << "Default constructor called for student\t" << endl;
}

// Parameterized constructor: jab object create hota hai jo values given ho
Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    roll_no = r;
    gpa = g;
    cout << "Parameterized constructor called for student\t " << name << endl;
}
// Destructor: jab object destroy hota hai tab call hota hai
Student::~Student() {
    cout << "Destructor called for student: " << name << endl;
}

// Setter methods (Encapsulation)
void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { roll_no = r; }
void Student::setGPA(float g) { gpa = g; }

// Getter methods
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
int Student::getRollNo() const { return roll_no; }
float Student::getGPA() const { return gpa; }

// Student ki information display karne wala function
void Student::displayInfo() const {
    cout << "Name: " << name
        << " | Age: " << age
        << " | Roll No: " << roll_no
        << " | GPA: " << gpa << endl;
}

// GPA ke base par grade calculate aur display karega
void Student::displayGrade() const {
    char grade;
    if (gpa >= 3.5)
        grade = 'A';
    else if (gpa >= 3.0)
        grade = 'B';
    else if (gpa >= 2.0)
        grade = 'C';
    else
        grade = 'F';

    cout << "Grade of " << name << ": " << grade << endl;
}
#include "Student.h"
using namespace std;

int main() {
    // default constructor se
    Student s1;
    s1.setName("umair");
    s1.setAge(19);
    s1.setRollNo(61);
    s1.setGPA(3.4);
    s1.displayInfo();
    s1.displayGrade();

    cout << "\t";

    // parameterized constructor se
    Student s2("Sidra", 19, 103, 3.5);
    s2.displayInfo();
    s2.displayGrade();

    cout << "\t";

    // parameterized constructor example
    Student s3("Amna", 21, 10, 2.8);
    s3.displayInfo();
    s3.displayGrade();

    cout << "\t";

    return 0;
}
