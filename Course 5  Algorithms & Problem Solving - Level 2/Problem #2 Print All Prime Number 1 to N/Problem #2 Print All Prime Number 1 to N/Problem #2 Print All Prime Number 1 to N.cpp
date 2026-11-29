// Problem #2 Print All Prime Number 1 to N.cpp : Print All Prime Number 1 to N

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;
	cout << Message;
	do
	{
		cin >> Number;

		if (Number < 1)
			cout << "\nPrime Numbers must be Positive! ";

	} while (Number < 1);

	return Number;
}

bool CheckIfPrime(int Num)
{

	if (Num < 2)
		return false;

	for (int i = 2; i <= Num / 2; i++)

		{
			if (Num % i == 0)
				return false;
		}
	
	return true;
}

void PrintPrimeNumbersFrom1ToN(int N)
{
	cout << "\nPrime Numbers from 1 to " << N << " are: \n\n";

	for (int i = 1; i <= N; i++)
	{
		if (CheckIfPrime(i))
			cout << i << " , ";
	}	
	cout << endl;

}

int main()
{
	PrintPrimeNumbersFrom1ToN(ReadPositiveNumber("Please Enter a Positive Number: "));

	return 0;
}
