// Problem #14 solution.cpp :Swap Two Numbers.

#include <iostream>
using namespace std;

void ReadNumbers(int& Num1, int& Num2)
{
	cout << "Enter two numbers: " << endl;
	cin >> Num1;
	cin >> Num2;
}

void Swap2Numbers(int &Num1, int &Num2)
{
	int Swap = Num1;
	Num1 = Num2;
	Num2 = Swap;
}

void PrintNumbers(int Num1, int Num2)
{
	cout << "\nNumber1: " << Num1 << endl;
	cout << "Number2: " << Num2 << endl;
}

int main()
{
	int A, B;
	ReadNumbers(A, B);
	PrintNumbers(A, B);
	Swap2Numbers(A, B);
	PrintNumbers(A, B);

	return 0;
}
