// Problem #36 solution.cpp : Simple calculator.

#include <iostream>
using namespace std;

struct stSimpleCalculatorData
{
	float Num1, Num2;
	char OpreationTyp;
};

stSimpleCalculatorData ReadCalculatorData()
{
	stSimpleCalculatorData SimpleCalculatorData;

	cout << "\nEnter Number1: ";
	cin >> SimpleCalculatorData.Num1;

	do
	{
		cout << "\nEnter Operation Type (+ , - , * , /): ";
		cin >> SimpleCalculatorData.OpreationTyp;

		if (SimpleCalculatorData.OpreationTyp != '+' && SimpleCalculatorData.OpreationTyp != '-' && SimpleCalculatorData.OpreationTyp != '*' && SimpleCalculatorData.OpreationTyp != '/')
			cout << "\nWrong Operation Type! \n";

	} while (SimpleCalculatorData.OpreationTyp != '+' && SimpleCalculatorData.OpreationTyp != '-' && SimpleCalculatorData.OpreationTyp != '*' && SimpleCalculatorData.OpreationTyp != '/');

	do
	{
		cout << "\nEnter Number2: ";
		cin >> SimpleCalculatorData.Num2;

		if (SimpleCalculatorData.OpreationTyp == '/' && SimpleCalculatorData.Num2 == 0)
			cout << "\nCannot divide by zero!\n";

	} while (SimpleCalculatorData.OpreationTyp == '/' && SimpleCalculatorData.Num2 == 0);

	return SimpleCalculatorData;
}

float CalculateProcess(stSimpleCalculatorData CalculateData)
{
	if (CalculateData.OpreationTyp == '+')
		return CalculateData.Num1 + CalculateData.Num2;

	else if (CalculateData.OpreationTyp == '-')
		return CalculateData.Num1 - CalculateData.Num2;

	else if (CalculateData.OpreationTyp == '*')
		return CalculateData.Num1 * CalculateData.Num2;

	else
		return CalculateData.Num1 / CalculateData.Num2;
}

void PrintCalculateResult(stSimpleCalculatorData CalculateData, float Result)
{
	cout << endl << CalculateData.Num1 << " " << CalculateData.OpreationTyp << " " << CalculateData.Num2 << " = " << Result << endl;
}

int main()
{
	stSimpleCalculatorData CalculateData = ReadCalculatorData();

	float result = CalculateProcess(CalculateData);

	PrintCalculateResult(CalculateData, result);

	return 0;
}
