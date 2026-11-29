// Problem #3 Practice Exp.cpp : Check if Positive Or Negative

#include <iostream>
using namespace std;

enum enNumberSign{ Positive = 1, Negative = 2, Zero = 3 };

int ReadNumber()
{
	int Num;
	cout << "Please enter a number: ";
	cin >> Num;
	return Num;
}
enNumberSign CheckNumberSign(int Num)
{
	if (Num > 0)
		return enNumberSign::Positive;
	else if (Num < 0)
		return enNumberSign::Negative;
	else
		return enNumberSign::Zero;
}

void PrintNumberSign(enNumberSign NumberSign)
{
	if (NumberSign == enNumberSign::Positive)
		cout << "\nIt's a positive number." << endl;
	else if (NumberSign == enNumberSign::Negative)
		cout << "\nIt's a negative number." << endl;
	else
		cout << "\nIt's a zero." << endl;
}

int main()
{
	PrintNumberSign(CheckNumberSign(ReadNumber()));
	return 0;
}

