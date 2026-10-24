#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#include "student.h"

Student::Student() {
    this->studentID = " ";
    this->firstName = " ";
    this->lastName = " ";
    this->emailAddress = " ";
    this->age = 0;
    for (int i = 0; i < 3; ++i) {
        this->daysToCompCourse[i] = 0;
    };
};

Student::Student(string studentID, string firstName, string lastName, string emailAddress, int age
    , int daysToCompCourse[], DegreeProgram degreeProgram) {
    this->studentID = studentID;
    this->firstName = firstName;
    this->lastName = lastName;
    this->emailAddress = emailAddress;
    this->age = age;
    for (int i = 0; i < 3; ++i) {
        this->daysToCompCourse[i] = daysToCompCourse[i];
    };
    this->degreeProgram = degreeProgram;
};

// Getters
string Student::GetStudentID() {
    return studentID;
};

string Student::GetFirstName() {
    return firstName;
};

string Student::GetLastName() {
    return lastName;
};

string Student::GetEmailAddress() {
    return emailAddress;
};

int Student::GetAge() {
    return age;
};

int* Student::GetDaysToCompCourse() {
    return daysToCompCourse;
};

DegreeProgram Student::GetDegreeProgram() {
    return degreeProgram;
};

// Setters
void Student::SetStudentID(string studentID) {
    this->studentID = studentID;
};

void Student::SetFirstName(string firstName) {
    this->firstName = firstName;
};

void Student::SetLastName(string lastName) {
    this->lastName = lastName;
};

void Student::SetEmailAddress(string emailAddress) {
    this->emailAddress = emailAddress;
};

void Student::SetAge(int age) {
    this->age = age;
};

void Student::SetDaysToCompCourse(int days1, int days2, int days3) {
    this->daysToCompCourse[0] = days1;
    this->daysToCompCourse[1] = days2;
    this->daysToCompCourse[2] = days3;
};

void Student::SetDegreeProgram(DegreeProgram degreeProgram) {
    this->degreeProgram = degreeProgram;
};

// Prints one student as a row of the roster table
void Student::PrintAll() {
    string degree;
    if (degreeProgram == DegreeProgram::SECURITY) {
        degree = "SECURITY";
    }
    else if (degreeProgram == DegreeProgram::SOFTWARE) {
        degree = "SOFTWARE";
    }
    else if (degreeProgram == DegreeProgram::NETWORK) {
        degree = "NETWORK";
    };

    cout << studentID << setw(18) << firstName << setw(14) << lastName
        << setw(7) << age << setw(6) << "{" << daysToCompCourse[0] << "," << daysToCompCourse[1] << ","
        << daysToCompCourse[2] << "}" << right << setw(14) << degree << endl;
};
