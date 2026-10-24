# Student Roster

This was one of my first C++ projects. It's a small console program that keeps track of a group of students: their names, ages, emails, how long they took to finish three courses, and which degree program they're in.

I wanted to get comfortable with classes, pointers, and managing memory by hand, and a roster turned out to be a good excuse to practice all three.

![The roster program running in a console window](Cpp.png)

## What it does

The student data starts out as plain comma-separated text. The program breaks each line apart, turns it into a `Student` object, and adds it to the roster. From there it can:

- Print every student in a neat table
- Catch bad email addresses (no `@`, no `.`, or a sneaky space in the middle)
- Work out each student's average number of days per course
- Show only the students in a certain degree program
- Remove a student by ID, and say so politely if that student isn't there

## How it's put together

| File | What's inside |
| --- | --- |
| `main.cpp` | The sample students and a run through every feature |
| `roster.h` / `roster.cpp` | The `Roster` class, which reads, stores, removes, and prints students |
| `student.h` / `student.cpp` | The `Student` class with its getters, setters, and print method |
| `degree.h` | The three degree programs: `SECURITY`, `NETWORK`, and `SOFTWARE` |

## Running it

If you have Visual Studio, open `RosterProject.sln` and press **Ctrl+F5**.

If you'd rather use the command line with g++:

```
g++ main.cpp roster.cpp student.cpp -o roster
./roster
```

## What I learned

The trickiest part was keeping track of where the last student in the array was. A couple of my loops stopped one student too early, so the last person kept going missing from the averages. Fixing that taught me to double-check every loop boundary. I also changed how removing a student works so the rest of the list stays in its original order instead of getting shuffled.
