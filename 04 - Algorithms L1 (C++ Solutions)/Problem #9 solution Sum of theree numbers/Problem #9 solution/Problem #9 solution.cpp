// Problem #9 solution.cpp : Sum of theree numbers

#include <iostream>
using namespace std;

void ReadNumbers(int& Num1, int& Num2, int& Num3)
{
	cout << "Enter Three Numbers: " << endl;
	cin >> Num1;
	cin >> Num2;
	cin >> Num3;
}

int SumNumbers(int Num1,int Num2,int Num3)
{
	return  Num1 + Num2 + Num3;
}

void PrintSum( int Total)
{
	cout << "\n Sum of you three numbers is: " << Total << endl;
}

int main()
{
	int A, B, C;
	ReadNumbers(A, B, C);
	PrintSum(SumNumbers(A, B, C));

	return 0;
}

