// Problem #13 Number Pattern.cpp : 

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

void PrintPattern(int Number)
{
	cout << "\n";

	for (int j = 1; j <= Number; j++)
	{
		for (int i = 1; i <= j; i++)
		{
			cout << j;
		}
		cout << endl;
	}
}

int main()
{
	PrintPattern(ReadPositiveNumber("Please enter a positive number: "));

	return 0;
}
