// Problem #19 solution.cpp : Circle area by diameter .

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

float ReadCircleDiameter()
{
	float Diameter;
	cout << "Enter Circle Diameter: ";
	cin >> Diameter;
	return Diameter;
}

float CalculateCircleArea(float Diameter)
{
	const float PI = 3.141592653589793238;
	float Area = (PI * pow(Diameter, 2)) / 4;
	return Area;
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{

	PrintCircleArea(CalculateCircleArea(ReadCircleDiameter()));

	return 0;
}
