// Problem #44 solution.cpp : Day of week.

#include <iostream>
using namespace std;

enum enWeekDays
{
	Sunday = 1, Monday = 2, Tuesday = 3, Wednesday = 4,
	Thursday = 5, Friday = 6, Saturday = 7
};

int ReadNumberInRange(string Message, int From, int To)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;

		if (Num < From || Num>To)
			cout << "\nNot a Valid day!\n";

	} while (Num < From || Num>To);
	return Num;
}

enWeekDays ReadWeekDay()
{
	return(enWeekDays)ReadNumberInRange("\nPlease enter day number, Sunday = 1, Monday = 2, Tuesday = 3, Wednesday = 4,Thursday = 5, Friday = 6, Saturday = 7 : \n", 1, 7);
}

string GetWeekDay(enWeekDays WeekDay)
{
	switch (WeekDay)
	{
	case enWeekDays::Sunday:
		return "Sunday";
	case enWeekDays::Monday:
		return "Monday";
	case enWeekDays::Tuesday:
		return "Tuesday";
	case enWeekDays::Wednesday:
		return "Wednesday";
	case enWeekDays::Thursday:
		return "Thursday";
	case enWeekDays::Friday:
		return "Friday";
	default:
		return "Saturday";
	}
}

void PrintWeekDay(string Day)
{
	cout << "\nIt's: " << Day << endl;
}

int main()
{
	PrintWeekDay(GetWeekDay(ReadWeekDay())) ;

	return 0;
}
