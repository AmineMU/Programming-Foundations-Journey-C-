// Problem #6 Sum Digits of Number.cpp : 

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

int GetSumDigits(int Number)
{
	int sum = 0;
	while (Number > 0)
	{
		sum += (Number % 10);
		Number = Number / 10;
	}
	return sum;
}

void PrintSumDigits(int Sum)
{
	cout << "\nSum Of Digits = " << Sum << endl;
}

int main()
{
	PrintSumDigits(GetSumDigits(ReadPositiveNumber("Please enter a positive Number: ")));

	return 0;
}
