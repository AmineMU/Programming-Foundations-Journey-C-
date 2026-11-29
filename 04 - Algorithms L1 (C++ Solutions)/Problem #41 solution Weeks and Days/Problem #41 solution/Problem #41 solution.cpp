// Problem #41 solution.cpp : Weeks and Days.

#include <iostream>
using namespace std;

float ReadPositiveNumber(string Message1, string Message2)
{
	float Num;
	do
	{
		cout << Message1;
		cin >> Num;
		if (Num <= 0)
			cout << Message2;
	} while (Num <= 0);
	return Num;
}

float HoursToDays(float NumberOfHours)
{
	float Days = NumberOfHours / 24;
	return Days;
}

float HoursToWeeks(float NumHours)
{
	float Weeks = NumHours / (7 * 24);
	return Weeks;
}

void PrintWeeksAndDays(float TotalHours, float Weeks, float Days)
{
	cout << "\nTotal Hours = " << TotalHours << " Hour\n";
	cout << "\nTotal Weeks = " << Weeks << " Weeks\n";
	cout << "\nTotal Days = " << Days << " Days\n";
}

int main()
{
	float NumberOfHours = ReadPositiveNumber("Please enter the number of Hours: ", "\nThe number of Hours must be a positive number. ");
	float NumberOfWeeks = HoursToWeeks(NumberOfHours);
	float NumberOfDays = HoursToDays(NumberOfHours);
	PrintWeeksAndDays(NumberOfHours, NumberOfWeeks, NumberOfDays);

	return 0;
}
