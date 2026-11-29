// Problem #10 Print Digits in Order.cpp : 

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
		ReversedNumber = (ReversedNumber * 10) + (Number % 10);
		Number = Number / 10;
	}
	return ReversedNumber;
}

void printDigits(int Number)
{
	while (Number > 0)
	{
		cout << Number % 10 << endl;
		Number = Number / 10;
	}

}

int main()
{
	printDigits(ReversedNumber(ReadPositiveNumber("Please enter a positive Number: ")));

	return 0;
}
