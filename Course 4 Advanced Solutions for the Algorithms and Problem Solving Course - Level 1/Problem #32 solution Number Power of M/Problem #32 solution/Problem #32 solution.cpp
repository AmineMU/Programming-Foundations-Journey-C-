// Problem #32 solution.cpp : Number Power of M.

#include <iostream>
using namespace std;

int ReadNumber()
{
	int Num;
	cout << "Please Enter a Number: ";
	cin >> Num;
	return Num;
}

int ReadPower()
{
	int M;
	cout << "Enter the Power M: ";
	cin >> M;
	return M;
}

double PowerOfM(int Num , int M)
{
	double pow = 1;

	if (Num == 0 && M < 0)
	{
		cout << "Cannot calculate 0 to a negative power.\n";
		return 0;
	}

	if (M == 0)
		return pow;

	else if (M > 0)
	{
		for (int i = 1; i <= M; i++)
		{
			pow *= Num;
		}
	}
	else
	{
		for (int i = -1; i >= M; i--)
		{
			if (Num == 0)
				cout << "Invalid input! " << endl;
			else
				pow *= 1.0 / Num;
		}
	}
	
	return pow;
}

void PrintPowerNumOfM(int Num, int M, double pow)
{
	cout << endl << Num << " Power of " << M << " = " << pow << endl;
}

int main()
{
	int Num = ReadNumber();
	int M = ReadPower();
	PrintPowerNumOfM(Num,M,PowerOfM(Num,M));

	return 0;
}
