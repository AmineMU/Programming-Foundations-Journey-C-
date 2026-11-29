// Problem #26 solution.cpp : Print Numbers from1 to N.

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
	cout << "\nRange printed using for statement: \n";
	for (int i = 1; i <= N; i++)
	{
		cout << i << endl;
	}
}

int main()
{
	PrintNumbersUntilN(ReadNumber());

	return 0;
}
