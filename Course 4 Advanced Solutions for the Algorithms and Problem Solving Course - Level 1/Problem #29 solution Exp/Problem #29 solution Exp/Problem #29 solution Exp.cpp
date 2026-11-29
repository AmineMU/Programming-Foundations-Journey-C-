// Problem #29 solution.cpp : Choose Sum Even or Odd or All Numbers from 1 to N.

#include <iostream>
using namespace std;

enum enOddEven { odd = 1, even = 2 };
enum enWhatToSum { all = 1, oddNumbers = 2, evenNumbers = 3 };

int ReadNumber()
{
    int Number;
    cout << "Please enter a Number: ";
    cin >> Number;

    return Number;
}

enWhatToSum ReadSumType()
{
    int Type;
    do 
    {
        cout << "Enter What do you want to sum? ";
        cin >> Type;

        if (Type < 1 || Type > 3)
            cout << "Enter 1 for sum All Numbers or 2 for sum Odd Numbers or 3 for sum Even Numbers.\n";

    } while (Type < 1 || Type > 3);

    return (enWhatToSum)Type;
}

enOddEven CheckOddEven(int Number)
{
    if (Number % 2 != 0)
        return enOddEven::odd;
    else
        return enOddEven::even;
}

int SumRangeFrom1ToN(int N, enWhatToSum WhatToSum)
{
    int Sum = 0;

    for (int i = 1; i <= N; i++)
    {
        if (WhatToSum == enWhatToSum::all)
        {
            Sum += i;
        }
        else if (WhatToSum == enWhatToSum::oddNumbers &&
            CheckOddEven(i) == enOddEven::odd)
        {
            Sum += i;
        }
        else if (WhatToSum == enWhatToSum::evenNumbers &&
            CheckOddEven(i) == enOddEven::even)
        {
            Sum += i;
        }
    }

    return Sum;
}

int main()
{
    int N = ReadNumber();
    enWhatToSum WhatToSum = ReadSumType();

    cout << endl << SumRangeFrom1ToN(N, WhatToSum) << endl;

    return 0;
}