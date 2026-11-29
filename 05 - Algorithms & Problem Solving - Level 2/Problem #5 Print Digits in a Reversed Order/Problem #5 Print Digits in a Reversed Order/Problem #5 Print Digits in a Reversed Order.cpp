// Problem #5 Print Digits in a Reversed Order.cpp : Print Digits in a Reversed Order

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;
	do
	{
		cout << Message;
		cin >> Number;

	} while (Number < 1);

	return Number;
}

void printDigitsInReversedOrder(int Number)
{
	while (Number > 0)
	{
		cout << Number % 10 << endl;
		Number = Number / 10;
	}

}

int main()
{
	printDigitsInReversedOrder(ReadPositiveNumber("Please enter a positive Number: "));

	return 0;
}
