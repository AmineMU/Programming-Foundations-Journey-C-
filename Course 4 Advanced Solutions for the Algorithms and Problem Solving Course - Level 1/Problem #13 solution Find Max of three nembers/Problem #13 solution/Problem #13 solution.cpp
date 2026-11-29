// Problem #13 solution practice Exp.cpp : Find Max of three nembers.

#include <iostream>
using namespace std;

void ReadNumber(int& Num1, int& Num2, int& Num3)
{
    cout << "Enter Three Numbers: " << endl;

    cin >> Num1;
    cin >> Num2;
    cin >> Num3;
}

int FindMax(int Num1, int Num2, int Num3)
{
    if (Num1  > Num2 )
    {
        if (Num1  > Num3)
            return Num1 ;
        else
            return Num3 ;
    }
    else
    {
        if (Num2  > Num3 )
            return Num2 ;
        else
            return Num3;
    }
}

void PrintMaxResult(int Max)
{
    cout << "\nThe Max of your three numbers is: " << Max << endl;
}

int main()
{
    int A, B, C;
    ReadNumber(A, B, C);
    PrintMaxResult(FindMax(A, B, C));

    return 0;
}
