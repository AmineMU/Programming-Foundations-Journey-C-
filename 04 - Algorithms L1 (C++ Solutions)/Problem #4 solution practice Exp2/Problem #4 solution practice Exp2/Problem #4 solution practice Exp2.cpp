// Problem #4 solution practice Exp2.cpp : The average of three grades.

#include <iostream>
using namespace std;

struct stGrades
{
	float Grade1;
	float Grade2;
	float Grade3;
};

stGrades ReadGrades()
{
	stGrades Grades;
	cout << "Please enter the grades: " << endl;
		cin >> Grades.Grade1;
		cin >> Grades.Grade2;
		cin >> Grades.Grade3;
	return Grades;
}

float GradesSum(stGrades Grades)
{
	return Grades.Grade1 + Grades.Grade2 + Grades.Grade3;
}

double GradesAverage(stGrades grades)
{
	return (double)GradesSum(grades) / 3;
}

void PrintGradesAverage(stGrades Grades)
{
	cout << "\nThe Average of the grades is: " << GradesAverage(Grades) << endl;
}

int main()
{
	PrintGradesAverage(ReadGrades());

	return 0;
}
