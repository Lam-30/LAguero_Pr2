#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
	string studentName1;
	int studentId1;
	int age1;
	double examScore1;

	string studentName2;
	int studentId2;
	int age2;
	double examScore2;

	string grade, grade1;
	char gradeLetter = 'N';
	char gradeLetter1 = 'N';

	bool valid1 = true;
	bool valid2 = true;

	double sum = 0;
	int validCount = 0;


	cout << "********************\n" << endl;
	cout << "Montgomery College\n" << endl;
	cout << "CMSC140 - Project 2: Grade Calculator\n" << endl;
	cout << "********************\n" << endl << endl;

	cout << "Enter information for two students.\n" << endl << endl;
	
	/*------
	Student 1
	--------*/

	cout << "Student 1 ID: ";
	cin >> studentId1;
	cout << endl;

	cin.ignore();
	cout << "Student 1 full name: ";
	getline(cin, studentName1);
	cout << endl;

	cout << "Student 1 age: ";
	cin >> age1;
	cout << endl;

	cout << "Student 1 exam score (0 - 100): ";
	cin >> examScore1;
	cout << "\n\n\n";

if (examScore1 < 0 || examScore1 > 100)
{
	valid1 = false;
	grade = "N/A";
	gradeLetter = 'N';
	examScore1 = 0;
}
else
{
	validCount++;
	sum += examScore1;
}

/*-----------
Student 2
_____________*/

	cout << "\nStudent 2 ID: ";
	cin >> studentId2;
	cout << endl;

	cin.ignore();
	cout << "Student 2 full name: ";
	getline(cin, studentName2);
	cout << endl;

	cout << "Student 2 age: ";
	cin >> age2;
	cout << endl;
	
	cout << "Student 2 exam score (0 - 100): ";
	cin >> examScore2;

	if (examScore2 < 0 || examScore2 > 100)
	{
		valid2 = false;
		grade1 = "N/A";
		gradeLetter1 = 'N';
		examScore2 = 0;
	}
	else
	{
		validCount++;
		sum += examScore2;
	}
	cout << endl << endl;

	/*------------
	Grade logic
	--------------*/

	//Student 1

	if (valid1)
	{
		if (examScore1 >= 90)
		{
			grade = "A"; 
			gradeLetter = 'A';
		}
		else if (examScore1 >= 80)
		{
			grade = "B";
			gradeLetter = 'B';
		}
		else if (examScore1 >= 70)
		{
			grade = "C";
			gradeLetter = 'C';
		}
		else if (examScore1 >= 60)
		{
			grade = "D";
			gradeLetter = 'D';
		}
		else
		{
			grade = "F";
			gradeLetter = 'F';
		}
	}

	// Student 2

	if (valid2)
	{
		if (examScore2 >= 90)
		{
			grade1 = "A";
			gradeLetter1 = 'A';
		}
		else if (examScore2 >= 80)
		{
			grade1 = "B";
			gradeLetter1 = 'B';
		}
		else if (examScore2 >= 70)
		{
			grade1 = "C";
			gradeLetter1 = 'C';
		}
		else if (examScore2 >= 60)
		{
			grade1 = "D";
			gradeLetter1 = 'D';
		}
		else
		{
			grade1 = "F";
			gradeLetter1 = 'F';
		}
	}

	/*------------
	Output header
	--------------*/


	cout << "\n======================= Grade Report (UMD) =======================\n\n" << endl << endl;

	cout << left << setw(8) << "ID" << setw(20) << "Name" << setw(6) << "Age" << setw(8) << "Score" << setw(8) << "Grade" << "Remark" << endl;

	cout << "==================================================================\n";

	/*------------
	Switch remarks
	--------------*/

	//Student 1

	string remark;
	switch (gradeLetter)
	{
	case 'A': remark = "Excellent performance";
		break;
	case 'B': remark = "Good performance";
		break;
	case 'C': remark = "Satisfactory performance";
		break;
	case 'D': remark = "Needs improvement";
		break;
	case 'F': remark = "Failing performance";
		break;
	default: remark = "Invalid score";
		break;
	}

	cout << left << setw(8) << studentId1 << setw(20) << studentName1 << setw(6) << age1 << setw(8) << fixed << setprecision(1) << examScore1 << setw(8) << grade << remark << endl;

	// Student 2

	switch (gradeLetter1)
	{
	case 'A': remark = "Excellent performance";
		break;
	case 'B': remark = "Good performance";
		break;
	case 'C': remark = "Satisfactory performance";
		break;
	case 'D': remark = "Needs improvement";
		break;
	case 'F': remark = "Failing performance";
		break;
	default: remark = "Invalid score";
		break;
	}

	cout << left << setw(8) << studentId2 << setw(20) << studentName2 << setw(6) << age2 << setw(8) << fixed << setprecision(1) << examScore2 << setw(8) << grade1 << remark << endl;

	/*---------
	Summary 
	-----------*/
	double average = (validCount > 0) ? (sum / validCount) : 0;

	cout << "======================= Class Summary ============================\n" << endl;
	cout << "Number of valid scores: " << validCount << endl << endl;
	
	if (validCount > 0)
	{
		double maxScore = (examScore1 > examScore2) ? examScore1 : examScore2;
		double minScore = (examScore1 < examScore2) ? examScore1 : examScore2;

		if (!valid1)
			maxScore = minScore = examScore2;
		if (!valid2)
			maxScore = minScore = examScore1;

		cout << "Average score             :" << fixed << setprecision(1) << average << endl;
		cout << "Maximum score             :" << maxScore << endl;
		cout << "Minimum score             :" << minScore << endl << endl << endl;
	}
	else
	{
		cout << "No valid scores entered.\n\n\n";
	}

	/*-------
	Footer
	---------*/

	cout << "PROGRAMMER: Luis Aguero" << endl;
	cout << "Course CMSC140: CRN 40020" << endl;
	cout << "Semester: Summer 2026" << endl;
	cout << "CMSC 140 Project 2" << endl;
	cout << "Due Date: 06/22/2026" << endl;


	return 0;

}