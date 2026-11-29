// Problem #34 solution.cpp : Commission Percentage.

#include <iostream>
using namespace std;

int ReadNumberInRage(string Message, int from)
{
	int Num = 0;
	do
	{
		cout << Message;
		cin >> Num;

	} while (Num < from);
	return Num;
}

float GetCommission(int Num)
{

	if (Num >= 1000000)
		return Num * 0.01;
	else if (Num >= 500000)
		return Num * 0.02;
	else if (Num >= 100000)
		return Num * 0.03;
	else if (Num >= 50000)
		return Num * 0.05;
	else
		return 0;
}

void PrintResult(float Commission)
{
	cout << "\nSeller's Commission is: " << Commission << endl;
}

int main()
{
	PrintResult(GetCommission(ReadNumberInRage("Please Enter Totla Sales: ", 0)));

	return 0;
}
