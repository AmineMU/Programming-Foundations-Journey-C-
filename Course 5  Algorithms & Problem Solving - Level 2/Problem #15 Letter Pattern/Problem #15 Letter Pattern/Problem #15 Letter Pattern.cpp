// Problem #15 Letter Pattern.cpp : 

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

void PrintPattern(int Number)
{
	cout << "\n";

	for (int j = 1; j <= Number; j++)
	{
		for (int i = 1; i <= j; i++)
		{
			cout << char(64+j);
		}
		cout << endl;
	}
}

int main()
{
	PrintPattern(ReadPositiveNumber("Please enter a positive number: "));

	return 0;
}
