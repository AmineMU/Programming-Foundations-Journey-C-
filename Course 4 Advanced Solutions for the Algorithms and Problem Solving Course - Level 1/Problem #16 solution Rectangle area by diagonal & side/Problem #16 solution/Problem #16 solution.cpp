// Problem #16 solution.cpp : Rectangle area by diagonal & side.

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

void ReadDiagonalAndSide(float& Diagonal, float& Side)
{
	do
	{
		cout << "Enter Rectangle Diagonal: ";
		cin >> Diagonal;

		cout << "Enter Rectangle Side: ";
		cin >> Side;

		if (Diagonal <= Side)
			cout << "\nDiagonal must be greater than side.\n";

	} while (Diagonal <= Side);
	
}

float CalculateRectangleArea(float Diagonal, float Side)
{
	return Side * sqrt((Diagonal * Diagonal) - (Side * Side));
}

void PrintRectangleArea(float Area)
{
	cout << "\nRectangle Area = " << Area << endl;
}

int main()
{
	float Diagonal, Side;
	ReadDiagonalAndSide(Diagonal, Side);
	PrintRectangleArea(CalculateRectangleArea(Diagonal, Side));

	return 0;
}
