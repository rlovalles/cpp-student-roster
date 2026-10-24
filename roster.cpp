#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#include "roster.h"

Roster::Roster() {
    num = -1;
    allStudents = 0;
    classRosterArray = nullptr;
};

Roster::Roster(int allStudents) {
    this->num = -1;
    this->allStudents = allStudents;
    this->classRosterArray = new Student * [allStudents];    // array of pointers to students
};

// Splits one comma-separated line of student data and adds that student to the roster
void Roster::Parse(string data) {
    if (num < allStudents - 1) {
        size_t rhs = data.find(",");
        string studentID = data.substr(0, rhs);
        size_t lhs = rhs + 1;

        rhs = data.find(",", lhs);
        string first = data.substr(lhs, rhs - lhs);
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        string last = data.substr(lhs, rhs - lhs);
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        string email = data.substr(lhs, rhs - lhs);
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        int ageYears = stoi(data.substr(lhs, rhs - lhs));
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        int one = stoi(data.substr(lhs, rhs - lhs));
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        int two = stoi(data.substr(lhs, rhs - lhs));
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        int three = stoi(data.substr(lhs, rhs - lhs));
        lhs = rhs + 1;

        rhs = data.find(",", lhs);
        string degree = data.substr(lhs, rhs - lhs);

        DegreeProgram degreeProgram = DegreeProgram::SOFTWARE;
        if (degree == "SOFTWARE") {
            degreeProgram = DegreeProgram::SOFTWARE;
        }
        else if (degree == "NETWORK") {
            degreeProgram = DegreeProgram::NETWORK;
        }
        else if (degree == "SECURITY") {
            degreeProgram = DegreeProgram::SECURITY;
        };

        ++num;

        Add(studentID, first, last, email, ageYears, one, two, three, degreeProgram);
    };
};

// Creates a new Student and stores it in classRosterArray
void Roster::Add(string studentID, string firstName, string lastName, string emailAddress, int age
    , int daysToCompCourse1, int daysToCompCourse2, int daysToCompCourse3, DegreeProgram degreeProgram) {
    int daysToCompCourse[3];

    daysToCompCourse[0] = daysToCompCourse1;
    daysToCompCourse[1] = daysToCompCourse2;
    daysToCompCourse[2] = daysToCompCourse3;

    classRosterArray[num] = new Student(studentID, firstName, lastName, emailAddress, age, daysToCompCourse
        , degreeProgram);
};

// Removes a student by ID, or prints a "not found" message if there is no match
void Roster::Remove(string studentID) {
    bool idMatch = false;

    for (int i = 0; i <= num; ++i) {
        if (studentID == classRosterArray[i]->GetStudentID()) {
            idMatch = true;
            delete classRosterArray[i];
            // shifting the remaining students up one spot to keep the original order:
            for (int j = i; j < num; ++j) {
                classRosterArray[j] = classRosterArray[j + 1];
            };
            classRosterArray[num] = nullptr;
            num = num - 1;
            break;
        };
    };

    if (idMatch) {
        cout << "Removing " << studentID << ":" << endl;
    }
    else cout << "Removing " << studentID << " again" << endl << endl << "The student with the ID: "
        << studentID << " -- not found.";
};

void Roster::PrintAll() {
    for (int i = 0; i <= num; ++i) {
        classRosterArray[i]->PrintAll();
    };
};

// Prints the average number of days a student took to complete their three courses
void Roster::PrintAverageDaysInCourse(string studentID) {
    for (int i = 0; i <= num; ++i) {
        if (studentID == classRosterArray[i]->GetStudentID()) {
            int one = classRosterArray[i]->GetDaysToCompCourse()[0];
            int two = classRosterArray[i]->GetDaysToCompCourse()[1];
            int three = classRosterArray[i]->GetDaysToCompCourse()[2];
            int avg = 0;
            avg = (one + two + three) / 3;

            cout << "Student ID: " << studentID << " -- average day in course is: " << avg << endl;
        };
    };
};

// An email is invalid if it is missing a '.' or '@', or contains a space
void Roster::PrintInvalidEmails() {
    bool bad = false;

    for (int i = 0; i <= num; ++i) {
        string email = (classRosterArray[i]->GetEmailAddress());
        if (email.find('.') == string::npos) {
            bad = true;

            cout << email << " -- is invalid." << endl;
        }
        else if (email.find(' ') != string::npos) {
            bad = true;

            cout << email << " -- is invalid." << endl;
        }
        else if (email.find('@') == string::npos) {
            bad = true;

            cout << email << " -- is invalid." << endl;
        };
    };
};

void Roster::PrintByDegreeProgram(DegreeProgram degreeProgram) {
    for (int i = 0; i <= num; ++i) {
        if ((classRosterArray[i]->GetDegreeProgram()) == degreeProgram) {
            classRosterArray[i]->PrintAll();
        };
    };
};

Roster::~Roster() {
    for (int i = 0; i <= num; ++i) {
        delete classRosterArray[i];
    };
    delete[] classRosterArray;
};
