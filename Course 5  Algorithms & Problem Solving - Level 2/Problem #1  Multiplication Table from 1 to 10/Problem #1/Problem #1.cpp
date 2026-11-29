// Problem #1.cpp : Multiplication Table from 1 to 10.

#include <iostream>
using namespace std;

void PrintTableHeader()
{
	cout << "\n\n\t\tMultiplication Table from 1 to 10 \n" << endl;
	cout << "\t";
	for (int j = 1; j <= 10; j++)
	{
		cout << j << "\t";
	}
	cout << endl;
	cout << "___________________________________________________________________________________\n";
}

string ColumnSeperator(int i)
{
	if (i < 10)
		return "   |";
	else
		return "  |";
}

void PrintMultiplicationTable()
{
	PrintTableHeader();

	for (int i = 1; i <= 10; i++)
	{
		cout << " " << i << ColumnSeperator(i) << "\t";

		for (int j = 1; j <= 10; j++)
		{

			cout << i * j << "\t";

		}
		cout << endl;
	}
}

int main()
{

	PrintMultiplicationTable();

	return 0;
}
