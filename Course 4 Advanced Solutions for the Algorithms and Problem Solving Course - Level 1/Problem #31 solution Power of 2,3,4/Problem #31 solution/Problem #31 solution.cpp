// Problem #31 solution.cpp : Power of 2,3,4.

#include <iostream>
using namespace std;

int ReadNumber()
{
	int Num;
	cout << "Please Enter a Number: ";
	cin >> Num;
	return Num;
}

void PowerOf2_3_4(int Num)
{
	int a, b, c;
	a = Num * Num;
	b = Num * Num * Num;
	c = Num * Num * Num * Num;
	cout << Num << " Power of 2 = " << a << endl;
	cout << Num << " Power of 3 = " << b << endl;
	cout << Num << " Power of 4 = " << c << endl;
}

int main()
{
	PowerOf2_3_4(ReadNumber());

	return 0;
}
