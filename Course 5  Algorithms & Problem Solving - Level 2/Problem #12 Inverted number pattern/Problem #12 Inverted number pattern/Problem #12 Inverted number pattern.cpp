// Problem #12 Inverted number pattern.cpp : 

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

void PrintInvertedPattern(int Number)
{
	cout << "\n";

	for (int j = Number; j > 0; j--)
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
	PrintInvertedPattern(ReadPositiveNumber("Please enter a positive number: "));

	return 0;
}
