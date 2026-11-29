// Problem #28 solution.cpp : Sum Odd Numbers from 1 to N.

#include <iostream>
using namespace std;

enum enOddEven { odd = 1, even = 2 };

int ReadNumber()
{
	int Number;
	cout << "Please enter a Number: ";
	cin >> Number;
	return Number;
}

enOddEven CheckOddEven(int Number)
{
		if (Number % 2 != 0)
			return enOddEven::odd;
		else
			return enOddEven::even;
}

int SumOddNembersFrom1ToN(int N)
{
	int Sum = 0;
	for (int i = 1; i <= N; i++)
	{
		if (CheckOddEven(i) == enOddEven::odd)
			Sum += i;
	}
	return Sum;

}

int main()
{
	cout << SumOddNembersFrom1ToN(ReadNumber());

	return 0;
}
