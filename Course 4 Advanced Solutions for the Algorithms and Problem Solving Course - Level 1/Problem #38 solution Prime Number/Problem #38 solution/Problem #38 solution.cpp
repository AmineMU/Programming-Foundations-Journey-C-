// Problem #38 solution.cpp : Prime Number.

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;
	cout << Message;
	do
	{
		cin >> Number;

		if (Number < 1)
			cout << "\nPrime Numbers must be Positive! ";
	
	} while (Number < 1);

	return Number;
}

bool CheckIfPrime(int Num)
{
	if (Num < 2)
		return false;

	else
	{
		for (int i = 2; i <= Num / 2; i++)
		{
			if (Num % i == 0)

				return false;
		}
	}
	return true;
}

void PrintPrimeResult(int Num)
{
	if (CheckIfPrime(Num))
		cout << "\n" << Num << " is a Prime Number." << endl;
	else
		cout << "\n" << Num << " is not a Prime Number." << endl;
}

int main()
{

	PrintPrimeResult(ReadPositiveNumber("Please enter a postive Number: "));

	return 0;
}
