// Problem #7 Reverse Number.cpp : 

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;
	do
	{
		cout << Message;
		cin >> Number;

	} while (Number < 1);

	return Number;
}

int ReversedNumber(int Number)
{
	int ReversedNumber = 0;
	while (Number > 0)
	{
		ReversedNumber = (ReversedNumber*10) + (Number % 10);
		Number = Number / 10;
	}
	return ReversedNumber;
}

void PrintReversedNumber(int ReversedNumber)
{
	cout << "\nReverse is: " << ReversedNumber << endl;
}

int main()
{
	PrintReversedNumber(ReversedNumber(ReadPositiveNumber("Please enter a positive Number: ")));

	return 0;
}
