// Problem #3 Practice Exp2.cpp : Check if Prime or Not.

#include <iostream>
using namespace std;

enum enCheckPrime { Prime = 1, NotPrime = 2 };

int ReadNumber()
{
	int Num;
	cout << "Please enter a number to check: ";
	cin >> Num;
	return Num;
}

enCheckPrime CheckIfPrime(int Num)
{
	if (Num == 0 || Num == 1)
		return enCheckPrime::NotPrime;

	for (int i = 2; i < Num; i++)// For Optimaze this code we must do this:
	//for (int i = 2; i*i < Num; i++)
	{
		int result = Num % i;
		
		if (result == 0)
			return enCheckPrime::NotPrime;
	}
		return enCheckPrime::Prime;
}

void PrintIfPrime(enCheckPrime Num)
{
	if (Num == enCheckPrime::Prime)
		cout << "\nThis Number is Prime" << endl;
	else
		cout << "\nThis Number is Not Prime" << endl;
}

int main()
{

	PrintIfPrime(CheckIfPrime(ReadNumber()));

	return 0;
}
