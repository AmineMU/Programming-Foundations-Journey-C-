// Problem #12 solution practice Exp.cpp : Find Max of two nembers.

#include <iostream>
using namespace std;

void ReadNumber(int &Num1, int &Num2)
{
    cout << "Enter Two Numbers: " << endl;

    cin >> Num1;
    cin >> Num2;
}

int FindMax(int Num1,int Num2)
{
    if (Num1 > Num2)
        return Num1;
    else 
        return Num2;
}

void PrintMaxResult(int Max)
{
    cout << "\nThe Max of your two numbers is: " << Max << endl;
}

int main()
{
    int A, B;
    ReadNumber(A, B);
    PrintMaxResult(FindMax(A, B));

    return 0;
}
