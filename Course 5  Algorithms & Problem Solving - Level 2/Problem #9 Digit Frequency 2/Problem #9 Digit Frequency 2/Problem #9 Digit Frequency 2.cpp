// Problem #9 All Digit Frequency.cpp : 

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

int CountDigitFrequency(short DigitToCheck, int Number)
{
    int Frequency = 0;
    if (Number == 0 && DigitToCheck == 0)
        return 1;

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

void PrintAllDigitsFrequency(int Number)
{
    cout << endl;
    short DigitFrequency = 0;

    for (int i = 0; i <= 9; i++)
    {
        DigitFrequency = CountDigitFrequency(i, Number);

        if (DigitFrequency > 0)
        {
            cout << "\nDigit " << i << " Frequency is: " << DigitFrequency << " Time(s).\n";
        }
    }
}

int main()
{
    int Number = ReadNonNegativeNumber("Please enter a non-negative number: ");

    PrintAllDigitsFrequency(Number);

    return 0;
}