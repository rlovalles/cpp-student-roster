#pragma once
#ifndef ROSTER_H
#define ROSTER_H

#include <iostream>
#include <string>
using namespace std;

#include "student.h"

class Roster {
public:
    Roster();
    Roster(int allStudents);
    ~Roster();

    void Parse(string data);
    void Add(string studentID, string firstName, string lastName, string emailAddress, int age,
        int daysToCompCourse1, int daysToCompCourse2, int daysToCompCourse3, DegreeProgram degreeProgram);
    void Remove(string studentID);
    void PrintAverageDaysInCourse(string studentID);
    void PrintInvalidEmails();
    void PrintByDegreeProgram(DegreeProgram degreeProgram);
    void PrintEmails();
    void PrintAll();

    Student** classRosterArray;

private:
    int allStudents;
    int num;    // index of the last student in classRosterArray
};

#endif
