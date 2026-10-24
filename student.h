#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#include "degree.h"

class Student {
public:
    Student();
    Student(string studentID, string firstName, string lastName, string emailAddress, int age, int daysToCompCourse[]
        , DegreeProgram degreeProgram);

    // Getters
    string GetStudentID();
    string GetFirstName();
    string GetLastName();
    string GetEmailAddress();
    int GetAge();
    int* GetDaysToCompCourse();
    DegreeProgram GetDegreeProgram();

    // Setters
    void SetStudentID(string studentID);
    void SetFirstName(string firstName);
    void SetLastName(string lastName);
    void SetEmailAddress(string emailAddress);
    void SetAge(int age);
    void SetDaysToCompCourse(int days1, int days2, int days3);
    void SetDegreeProgram(DegreeProgram degreeProgram);
    void PrintAll();

private:
    string studentID;
    string firstName;
    string lastName;
    string emailAddress;
    int age;
    int daysToCompCourse[3];
    DegreeProgram degreeProgram;
};

#endif
