// Problem #17 solution.cpp : Triangle area .

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

void ReadBaseAndHeighte(float& Base, float& Height)
{
	
		cout << "Enter Triangle Base: ";
		cin >> Base;

		cout << "Enter Triangle Height: ";
		cin >> Height;

}

float CalculateTriangleArea(float Base, float Height)
{
	return (float)(Base * Height) / 2;
}

void PrintTriangleArea(float Area)
{
	cout << "\nTriangle Area = " << Area << endl;
}

int main()
{
	float Base, Height;
	ReadBaseAndHeighte(Base, Height);
	PrintTriangleArea(CalculateTriangleArea(Base, Height));

	return 0;
}
