// Problem #8 Digit Frequency.cpp : 

#include <iostream>
using namespace std;

int ReadNonNegativeNumber(string Message)
{
	int Number;
	do
	{
		cout << Message;
		cin >> Number;

	} while (Number < 0);

	return Number;
}

int DigitFrequency(int Number , short DigitToCheck)
{
	int Frequency = 0;
	while (Number > 0)
	{
		if (Number % 10 == DigitToCheck)
		{
			Frequency++;
		}
		Number = Number / 10;
	}
	return Frequency;
}

void PrintDigitFrequency(short Digit , int Frequency)
{
	cout << "\nDigit " << Digit << " Frequency is: " << Frequency << " Time(s)" << endl;
}

int main()
{
	int Number = ReadNonNegativeNumber("Please enter a positive number: ");
	short DigitToCheck = ReadNonNegativeNumber("Enter the Digit for which you want to calculate the frequency: ");
	PrintDigitFrequency(DigitToCheck, DigitFrequency(Number, DigitToCheck));

	return 0;
}
