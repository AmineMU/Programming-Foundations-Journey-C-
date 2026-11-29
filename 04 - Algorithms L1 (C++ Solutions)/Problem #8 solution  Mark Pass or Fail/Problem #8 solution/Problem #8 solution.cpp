// Problem #8 solution.cpp : Mark Pass or Fail.

#include <iostream>
using namespace std;

enum enPassFail { pass = 1, fail = 2 };

float ReadMark()
{
	float Mark;

		cout << "Enter Mark : ";
		cin >> Mark;

		while (Mark < 0 || Mark > 100)
		{
			cout << "Ivalid Mark! Enter a mark between 0 and 100 : " ;
			cin >> Mark;
		}

		return Mark;
}

enPassFail CheckPassFail(float Mark)
{
	if (Mark >= 50)
		return enPassFail::pass;
	else
		return enPassFail::fail;
}

void PrintPassFail(float Result)
{
	if (CheckPassFail(Result)==enPassFail::pass)
		cout << "\n Pass" << endl;
	else
		cout << "\n fail" << endl;
}

int main()
{

	PrintPassFail(ReadMark());

	return 0;
}
