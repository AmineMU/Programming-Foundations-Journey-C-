// Problem #37 solution.cpp : Sum until -99.

#include <iostream>
#include <string>

using namespace std;

float ReadNumber(string Message)
{
	float Num = 0;
	cout << Message;
	cin >> Num;
	return Num;
}

float SumUntill(float Untill)
{
	float Number = 0;
	float Sum = 0;
	int counter = 1;

	while (Number != Untill)
	{
		Sum += Number;
		Number = ReadNumber("Please enter Number " + to_string(counter) + ": ");
		counter++;
	}

	return Sum;
}

void PrintSumResult(float Sum)
{
	cout << "\nSum of your inputs is: " << Sum << endl;
}

int main()
{

	PrintSumResult(SumUntill( -99 ));

	return 0;
}
