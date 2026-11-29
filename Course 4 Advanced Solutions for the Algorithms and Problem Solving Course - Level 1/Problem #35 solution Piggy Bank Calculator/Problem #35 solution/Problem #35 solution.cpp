// Problem #35 solution.cpp : Piggy Bank Calculator.

#include <iostream>
using namespace std;

struct stPiggyBankContents 
{ 
	int Penny, Nickel, Dime, Quarter, Dollar;
};

stPiggyBankContents ReadMoneyPieces()
{
	stPiggyBankContents PiggyBankContents;
	cout << "Enter How many Pennies: ";
	cin >> PiggyBankContents.Penny;

	cout << "\nEnter How many Nickels: ";
	cin >> PiggyBankContents.Nickel;

	cout << "\nEnter How many Dimes: ";
	cin >> PiggyBankContents.Dime;

	cout << "\nEnter How many Quarters: ";
	cin >> PiggyBankContents.Quarter;

	cout << "\nEnter How many Dollars: ";
	cin >> PiggyBankContents.Dollar;

	return PiggyBankContents;
}

float CalculateTotalPennies(stPiggyBankContents PiggyBankContents)
{
	float TotalPennies = PiggyBankContents.Penny + (PiggyBankContents.Nickel * 5) + (PiggyBankContents.Dime * 10) + (PiggyBankContents.Quarter * 25) + (PiggyBankContents.Dollar * 100);

	return TotalPennies;
}

float CalculateTotalDollars(float Pennies)
{
	float TotalDollars = Pennies / 100;
	return TotalDollars;
}

void PrintPiggyBankContents(float Pennies, float Dollars)
{
	cout << "\n\nYour Piggy Bank contents by Pennies is: " << Pennies << " Penny.\n" << endl;
	cout << "\nYour Piggy Bank contents by Dollars is: " << Dollars << " Dollar.\n" << endl;
}

int main()
{
	float TotalPennies = CalculateTotalPennies(ReadMoneyPieces());
	PrintPiggyBankContents(TotalPennies, CalculateTotalDollars(TotalPennies));

	return 0;
}
