C++ Grade Calculator

A C++ console-based grade calculator that collects information for two students, validates their exam scores, assigns letter grades, and generates a formatted grade report.

Features
Collects student ID, name, age, and exam score
Validates exam scores between 0 and 100
Assigns letter grades from A to F
Provides performance remarks based on each grade
Calculates:
Number of valid scores
Average score
Maximum score
Minimum score
Displays results in a formatted grade report
Technologies Used
C++
iostream
string
iomanip
How It Works

The program prompts the user to enter information for two students. Each exam score is checked to make sure it falls between 0 and 100.

Valid scores are assigned a letter grade:

Score	Grade
90–100	A
80–89	B
70–79	C
60–69	D
0–59	F

Invalid scores are marked as N/A and are not included in the class average.

Example Output
======================= Grade Report =======================

ID      Name                Age   Score   Grade   Remark
==================================================================
12345   John Smith          20    92.0    A       Excellent performance
67890   Jane Doe            19    78.0    C       Satisfactory performance

======================= Class Summary ============================

Number of valid scores: 2

Average score             :85.0
Maximum score             :92.0
Minimum score             :78.0
Project Information

Course: CMSC 140
Project: Project 2 – Grade Calculator
Semester: Summer 2026
Language: C++

Author

Luis Aguero
