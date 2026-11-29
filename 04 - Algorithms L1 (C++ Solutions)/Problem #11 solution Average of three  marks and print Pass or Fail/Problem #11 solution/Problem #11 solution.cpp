// Problem #11 solution.cpp : Average of three  marks and print Pass or Fail.

#include <iostream>
using namespace std;

void ReadNumbers(int& Mark1, int& Mark2, int& Mark3)
{

	cout << "Enter your Three Marks: " << endl;
	cin >> Mark1;
	cin >> Mark2;
	cin >> Mark3;
}

int SumOf3Numbers(int Mark1, int Mark2, int Mark3)
{
	return  Mark1 + Mark2 + Mark3;
}

float AverageMarks(int Mark1, int Mark2, int Mark3)
{
	return (float)SumOf3Numbers(Mark1, Mark2, Mark3) / 3;
}

bool CheckPassFail(float Average)
{
	if (Average >= 10)
		return true;
	else
		return false;
}

void PrintResult(float Average)
{
	cout << "\n Average of you three numbers is: " << Average << endl;

	if (CheckPassFail(Average))
		cout << "\n You are Pass " << endl;
	else
		cout << "\n You are Fail " << endl;
}

int main()
{
	int A, B, C;
	ReadNumbers(A, B, C);
	PrintResult(AverageMarks(A, B, C));

	return 0;
}
