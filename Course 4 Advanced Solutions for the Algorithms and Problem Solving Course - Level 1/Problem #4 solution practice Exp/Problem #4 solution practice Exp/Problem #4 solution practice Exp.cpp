// Problem #4 solution practice Exp.cpp : Find Max of three nembers.

#include <iostream>
using namespace std;

struct stNumbers
{
    int Number1;
    int Number2;
    int Number3;
};

stNumbers ReadNumber()
{
    stNumbers Number;
    cout << "Enter Three Numbers: " << endl;

        cin >> Number.Number1;
        cin >> Number.Number2;
        cin >> Number.Number3;

    return Number;
}

int FindMax(stNumbers Number)
{
    if (Number.Number1 > Number.Number2 && Number.Number1 > Number.Number3)
        return Number.Number1;
    else if (Number.Number2 > Number.Number1 && Number.Number2 > Number.Number3)
        return Number.Number2;
    else {
        return Number.Number3;
    }
}

void PrintMaxResult(stNumbers Number)
{

        cout << "\nThe Max of your three numbers is: " << FindMax(Number) << endl;
}

int main()
{
    PrintMaxResult(ReadNumber());

    return 0;
}
