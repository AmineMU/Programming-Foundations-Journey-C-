// Problem #21 solution.cpp : Circle area Along the Cecumference .

#include <iostream>
#include <cmath>  // or #include <math.h>
using namespace std;

float ReadCircleCecumference()
{
	float Cecumference;
	cout << "Enter Circle Cecumference: ";
	cin >> Cecumference;
	return Cecumference;
}

float CalculateCircleAreaAlongCecumference(float Cecumference)
{
	const float PI = 3.141592653589793238;
	float Area = pow(Cecumference, 2) / (4 * PI);
	return Area;
}

void PrintCircleAreaAlongCecumference(float Area)
{
	cout << "\nCircle Area = " << Area << endl;
}

int main()
{

	PrintCircleAreaAlongCecumference(CalculateCircleAreaAlongCecumference(ReadCircleCecumference()));

	return 0;
}
