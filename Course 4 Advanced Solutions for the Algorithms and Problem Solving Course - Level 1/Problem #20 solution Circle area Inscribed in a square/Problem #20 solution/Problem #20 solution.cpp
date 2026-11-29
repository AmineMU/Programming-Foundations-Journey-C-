// Problem #20 solution.cpp : Circle area Inscribed in a square .

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

float ReadSquareSide()
{
	float SquareSide;
	cout << "Enter Square Side: ";
	cin >> SquareSide;
	return SquareSide;
}

float CalculateCircleAreaInscribedInSquare(float SquareSide)
{
	const float PI = 3.141592653589793238;
	float Area = PI * pow(SquareSide/2, 2);
	return Area;
}

void PrintCircleAreaInscribedInSquare(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{

	PrintCircleAreaInscribedInSquare(CalculateCircleAreaInscribedInSquare(ReadSquareSide()));

	return 0;
}
