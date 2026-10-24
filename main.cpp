#include <iostream>
#include <string>
using namespace std;

#include "degree.h"
#include "roster.h"
#include "student.h"

int main() {

    // ID, first name, last name, email, age, days in courses 1-3, degree program
    const string studentData[] = {
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
        "A5,Maria,Lopez,maria.lopez@example.com,30,36,41,40,SOFTWARE"
    };

    cout << "Student Roster" << endl << "Language: C++" << endl << endl;

    const int allStudents = 5;
    Roster classRoster(allStudents);

    for (int i = 0; i < allStudents; ++i) {
        classRoster.Parse(studentData[i]);
    };

    cout << "Displaying all students:" << endl;
    classRoster.PrintAll();
    cout << endl;

    cout << "Displaying invalid emails:" << endl << endl;
    classRoster.PrintInvalidEmails();
    cout << endl;

    for (int i = 0; i < allStudents; ++i) {
        string student = classRoster.classRosterArray[i]->GetStudentID();
        classRoster.PrintAverageDaysInCourse(student);
    };

    cout << endl;

    cout << "Showing students enrolled in program -- SOFTWARE" << endl << endl;
    classRoster.PrintByDegreeProgram(SOFTWARE);
    cout << endl;

    classRoster.Remove("A3");
    cout << endl;
    classRoster.PrintAll();
    cout << endl;

    // Removing A3 a second time should report that the student was not found
    classRoster.Remove("A3");

    cout << endl;

    cout << "DONE.";

    return 0;
};
