// Problem #30 solution.cpp : Factorial of N!

#include <iostream>
using namespace std;

int ReadNonNegativeNumber(string Message)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;

	} while (Num < 0);

	return Num;
}

int factorialN(int N)
{
	int factorial = 1;

	for (int i = N; i >= 1; i--)
	{
		factorial *= i;
	}
	
	return factorial;
}

void PrintFactorialN(int Num,int factorial)
{
	cout << "\nFactorial of " << Num << " is: " << factorial << endl;
}

int main()
{
	int N = ReadNonNegativeNumber("Please enter Non-negative Number: ");

	PrintFactorialN(N, factorialN(N));

	return 0;
}
