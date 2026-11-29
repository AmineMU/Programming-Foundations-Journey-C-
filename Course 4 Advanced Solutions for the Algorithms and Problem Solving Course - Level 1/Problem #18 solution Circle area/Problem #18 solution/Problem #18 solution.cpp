// Problem #18 solution.cpp : Circle area .

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

float ReadCircleRadius()
{
	float Radius;
	cout << "Enter Circle Radius: ";
	cin >> Radius;
	return Radius;
}

float CalculateCircleArea(float Radius)
{
	const float PI = 3.141592653589793238;
	float Area = PI * pow(Radius,2);
	return Area;
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{

	PrintCircleArea(CalculateCircleArea(ReadCircleRadius()));

	return 0;
}
