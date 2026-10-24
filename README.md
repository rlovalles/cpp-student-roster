# Student Roster

This was one of my first C++ projects. It's a small console program that keeps track of a group of students: their names, ages, emails, how long they took to finish three courses, and which degree program they're in.

I wanted to get comfortable with classes, pointers, and managing memory by hand, and a roster turned out to be a good excuse to practice all three.

![The roster program running in a console window](Cpp.png)

## What it does

The student data starts out as plain comma-separated text. The program breaks each line apart, turns it into a Student object, and adds it to the roster. From there it can:

- Print every student in a neat table
- Catch bad email addresses (no @ sign, no period, or a sneaky space in the middle)
- Work out each student's average number of days per course
- Show only the students in a certain degree program
- Remove a student by ID, and say so politely if that student isn't there

## How it's put together

- main.cpp has the sample students and a run through every feature.
- roster.h and roster.cpp hold the Roster class, which reads, stores, removes, and prints students.
- student.h and student.cpp hold the Student class with its getters, setters, and print method.
- degree.h lists the three degree programs: Security, Network, and Software.

## Running it

If you have Visual Studio, open RosterProject.sln and press Ctrl+F5.

If you'd rather use the command line, you can compile it with g++ by running:\
g++ main.cpp roster.cpp student.cpp -o roster\
and then running:\
./roster\
to start the program.
