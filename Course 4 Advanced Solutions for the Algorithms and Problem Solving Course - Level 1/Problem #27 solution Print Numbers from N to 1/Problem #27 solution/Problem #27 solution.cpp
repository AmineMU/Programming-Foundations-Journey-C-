// Problem #27 solution.cpp : Print Numbers from N to 1.

#include <iostream>
using namespace std;

int ReadNumber()
{
	int Number;
	cout << "Please enter a Number: ";
	cin >> Number;
	return Number;
}

void PrintNumbersUntilN(int N)
{
	cout << "\nRange printed using for statement: \n" << endl;

	for (int i = N; i >= 1; i--)
	{
		cout << i << endl;
	}
}

int main()
{
	PrintNumbersUntilN(ReadNumber());

	return 0;
}
