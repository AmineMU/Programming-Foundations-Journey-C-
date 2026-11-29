// Problem #14 Inverted letter pattern.cpp : 

#include <iostream>
#include <string>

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

void PrintInvertedLetterPattern(int Number)
{
	cout << "\n";

	for (int j = Number; j > 0; j--)
	{
		for (int i = 1; i <= j; i++)
		{
			cout << char(64 + j);
		}
		cout << endl;
	}
}

int main()
{
	PrintInvertedLetterPattern(ReadPositiveNumber("Please enter a positive number: "));

	return 0;
}
