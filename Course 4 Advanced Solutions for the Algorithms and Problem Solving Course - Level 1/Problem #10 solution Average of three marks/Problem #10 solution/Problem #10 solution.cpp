// Problem #10 solution.cpp : Average of three marks.

#include <iostream>
using namespace std;

void ReadNumbers(int& Mark1, int& Mark2, int& Mark3)
{
	cout << "Enter your Three Marks: " << endl;
	cin >> Mark1;
	cin >> Mark2;
	cin >> Mark3;
}

int SumNumbers(int Mark1, int Mark2, int Mark3)
{
	return  Mark1 + Mark2 + Mark3;
}

float AverageMarks(int Mark1, int Mark2, int Mark3)
{
	return (float)SumNumbers(Mark1, Mark2, Mark3) / 3;
}

void PrintAverage(float Average)
{
	cout << "\n Average of you three numbers is: " << Average << endl;
}

int main()
{
	int A, B, C;
	ReadNumbers(A, B, C);
	PrintAverage(AverageMarks(A, B, C));

	return 0;
}

