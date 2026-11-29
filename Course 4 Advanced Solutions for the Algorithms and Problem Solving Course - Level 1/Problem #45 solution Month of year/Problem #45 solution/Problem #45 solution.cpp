// Problem #44 solution.cpp :Month of year.

#include <iostream>
using namespace std;

enum enYearMonths
{
	January = 1, February = 2, March = 3, April = 4, May = 5, Jun = 6, July = 7,
	August = 8, September = 9, October = 10, November = 11, December = 12
};

int ReadNumberInRange(string Message, int From, int To, string Message2)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;

		if (Num < From || Num>To)
			cout << Message2;

	} while (Num < From || Num>To);
	return Num;
}

enYearMonths ReadYearMonth()
{
	return(enYearMonths)ReadNumberInRange("\nPlease enter Month number : \n", 1, 12, "\nNot a Valid Month!");
}

string GetYearMonth(enYearMonths Month)
{
	switch (Month)
	{
	case enYearMonths::January:
		return "January";
	case enYearMonths::February:
		return "February";
	case enYearMonths::March:
		return "March";
	case enYearMonths::April:
		return "April";
	case enYearMonths::May:
		return "May";
	case enYearMonths::Jun:
		return "Jun";
	case enYearMonths::July:
		return "July";
	case enYearMonths::August:
		return "August";
	case enYearMonths::September:
		return "September";
	case enYearMonths::October:
		return "October";
	case enYearMonths::November:
		return "November";
	default:
		return "December";
	}
}

void PrintYearMonth(string Month)
{
	cout << "\nIt's: " << Month << endl;
}

int main()
{
	PrintYearMonth(GetYearMonth(ReadYearMonth()));

	return 0;
}
