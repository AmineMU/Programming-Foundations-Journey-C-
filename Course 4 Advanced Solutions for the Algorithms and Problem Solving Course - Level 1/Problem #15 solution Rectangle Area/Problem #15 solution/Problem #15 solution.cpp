// Problem #15 solution.cpp : Rectangle Area

#include <iostream>
using namespace std;

void ReadNumbers(int& Length, int& Width)
{
	cout << "Enter  the rectangle's length: ";
	cin >> Length;
	cout << "Enter the rectangle's width: ";
	cin >> Width;
}

int CalculatRectangleArea(int& Length, int& Width)
{
	return Length * Width;
}

void PrintRectangleArea(int Area)
{
	cout << "\nRectangle Area = " << Area << endl;
}

int main()
{
	int Length, Width;
	ReadNumbers(Length, Width);
	PrintRectangleArea(CalculatRectangleArea(Length, Width));

	return 0;
}
