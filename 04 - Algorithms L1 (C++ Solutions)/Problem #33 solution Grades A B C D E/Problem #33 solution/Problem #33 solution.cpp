// Problem #33 solution.cpp : Grades: A B C D E.

#include <iostream>
using namespace std;

int ReadNumberInRage(string Message, int from, int to)
{
	int Num = 0;
	do
	{
		cout << Message;
		cin >> Num;

	} while (Num < from || Num > to);
	return Num;
}

char GetGrade(int Num)
{
	if ( Num >= 90)
		return 'A';
	else if (Num >= 80)
		return 'B';
	else if (Num >= 70)
		return 'C';
	else if (Num >= 60)
		return 'D';
	else if (Num >= 50)
		return 'E';
	else
		return 'F';
}

void PrintResult(char Grade)
{
	cout << "\nStudent's Grade is: " << Grade << endl;
}

int main()
{
	PrintResult(GetGrade(ReadNumberInRage("Please Enter Student's Mark between 0 and 100: ", 0, 100)));

	return 0;
}
