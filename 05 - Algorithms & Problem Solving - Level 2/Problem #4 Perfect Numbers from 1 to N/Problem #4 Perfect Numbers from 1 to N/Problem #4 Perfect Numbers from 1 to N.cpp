// Problem #4 Perfect Numbers from 1 to N.cpp : Perfect Numbers from 1 to N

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

bool CheckIfPerfectNumber(int Num)
{
	int Sum = 0;
	for (int i = 1; i <= Num / 2; i++)
	{
		if (Num % i == 0)
			Sum += i;
	}
	return Num == Sum;
}

void PrintPerfectNumbersFrom1ToN(int N)
{
	for (int i = 1; i <= N; i++)
	{
		if (CheckIfPerfectNumber(i))
			cout  << i << endl;
	}
}

int main()
{
	PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive Number: "));

	return 0;
}
