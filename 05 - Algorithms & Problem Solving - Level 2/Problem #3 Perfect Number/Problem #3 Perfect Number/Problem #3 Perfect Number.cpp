// Problem #3 Perfect Number.cpp :  Perfect Number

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
	for (int i = 1; i <= Num/2; i++)
	{
		if (Num % i == 0)
			Sum += i;
	}
	return Num == Sum;
}

void PrintResult(int Number)
{

	if (CheckIfPerfectNumber(Number))
		cout << "\n " << Number << " is a Perfect Number.\n" << endl;
	else
		cout << "\n " << Number << " is Not a Perfect Number.\n" << endl;
}

int main()
{
	PrintResult(ReadPositiveNumber("Please enter a positive Number: "));

	return 0;
}
