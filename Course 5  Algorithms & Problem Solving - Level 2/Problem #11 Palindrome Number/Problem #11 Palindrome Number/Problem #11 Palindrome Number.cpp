// Problem #11 Palindrome Number.cpp : 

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

int ReverseNumber(int Number)
{
	int ReversedNumber = 0;
	while (Number > 0)
	{
		ReversedNumber = (ReversedNumber * 10) + (Number % 10);
		Number = Number / 10;
	}
	return ReversedNumber;
}

void CheckIfPalindrome(int Number)
{
	if (Number == ReverseNumber(Number))
		cout << "\nYes, " << Number << " is a Palindrome Number." << endl;
	else
		cout << "\nNo, " << Number << " is NOT a Palindrome Number." << endl;
}

int main()
{
	CheckIfPalindrome(ReadPositiveNumber("Please enter a Positive number: "));

	return 0;
}
