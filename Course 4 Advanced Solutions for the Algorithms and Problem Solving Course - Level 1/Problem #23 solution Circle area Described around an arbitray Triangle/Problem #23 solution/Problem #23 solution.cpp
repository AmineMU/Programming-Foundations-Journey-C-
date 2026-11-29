// Problem #23 solution.cpp : Circle area Described around an arbitray Triangle.

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

void ReadTriangleLeData(float& Side1, float& Side2, float& Side3)
{
	do
	{
		cout << "Enter first side length of the triangle: ";
		cin >> Side1;
		cout << "Enter second side length of the triangle: ";
		cin >> Side2;
		cout << "Enter third side length of the triangle: ";
		cin >> Side3;

		if (Side1 <= 0 || Side2 <= 0 || Side3 <= 0 || Side1 + Side2 <= Side3 ||
			Side1 + Side3 <= Side2 ||Side2 + Side3 <= Side1)
			cout << "\nAre you f###ing serious! It an invalid Triangle.. Dumb!\n" << endl;

	} while (Side1 <= 0 || Side2 <= 0 || Side3 <= 0 || Side1 + Side2 <= Side3 ||
			 Side1 + Side3 <= Side2 || Side2 + Side3 <= Side1);
}

float CircleAreaDescribedAroundArbitraryTriangle(float Side1, float Side2, float Side3)
{
	const float PI = 3.141592653589793238;
	float p = (Side1 + Side2 + Side3) / 2;
	float R = (Side1 * Side2 * Side3) / (4 * sqrt(p * (p - Side1) * (p - Side2) * (p - Side3)));
	float Area = PI * (R*R);
	return Area;
}

void PrintCircleAreaResult(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{
	float Side1, Side2, Side3;
	ReadTriangleLeData(Side1, Side2, Side3);
	PrintCircleAreaResult(CircleAreaDescribedAroundArbitraryTriangle(Side1, Side2, Side3));

	return 0;
}
