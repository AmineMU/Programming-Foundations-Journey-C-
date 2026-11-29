// Problem #7 solution.cpp : Calculate and Print Half Number.

#include <iostream>
#include<string>

using namespace std;

int ReadNumber()
{
	int Number;
	cout << "Enter a number : ";
	cin >> Number;
	return 	Number;
}

float CalclateHalf(int Number)
{
	return (float)Number / 2;
}

void PrintResult(float Number)
{
	cout << "\n Half of " + to_string(Number) + " is : " + to_string(CalclateHalf(Number)) << endl;
}

int main()
{
	PrintResult(ReadNumber());

	return 0;
}
