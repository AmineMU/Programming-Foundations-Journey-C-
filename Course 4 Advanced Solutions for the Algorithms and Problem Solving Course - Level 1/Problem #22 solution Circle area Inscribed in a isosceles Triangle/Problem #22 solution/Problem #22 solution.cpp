// Problem #22 solution.cpp : Circle area Inscribed in a isosceles Triangle.

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

void ReadTiangleLegsAndBase(float& Leg, float& Base)
{
	do
	{
		cout << "Enter Tringle Leg Size: ";
		cin >> Leg;
		cout << "Enter Tringle Base Size: ";
		cin >> Base;

		if (Leg * 2 <= Base)
			cout << "The sum of the lengths of the two legs must be greater than the length of the base. " << endl;

	} while (Leg * 2 <= Base);
}

float CalculateCircleAreaInscribedInIsoscelesTriangle(float Leg, float Base)
{
	const float PI = 3.141592653589793238;
	float Area = ((PI * pow(Base, 2)) / 4) * ((2 * Leg - Base) / (2 * Leg + Base));
	return Area;
}

void PrintCircleAreaInscribedInIsoscelesTriangle(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{
	float Leg, Base;
	ReadTiangleLegsAndBase(Leg, Base);
	PrintCircleAreaInscribedInIsoscelesTriangle(CalculateCircleAreaInscribedInIsoscelesTriangle(Leg,Base));

	return 0;
}
