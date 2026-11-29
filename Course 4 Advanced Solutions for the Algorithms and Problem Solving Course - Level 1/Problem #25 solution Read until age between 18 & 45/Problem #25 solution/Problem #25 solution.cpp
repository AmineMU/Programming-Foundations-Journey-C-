// Problem #25 solution.cpp : Read until age between 18 & 45.

#include <iostream>
using namespace std;

int ReadAge()
{
	int Age;
	cout << "Please enter your Age: ";
	cin >> Age;
	return Age;
}

bool ValidateNumberInRange(int Number, int from, int to)
{
	return (Number >= from && Number <= to);
}

int ReadUntilNumberBetween(int from, int to)
{
	int Age = 0;
	do {

		Age=ReadAge();

	} while (!ValidateNumberInRange(Age, from, to));

	return Age;
}

void PrintResult(int Age)
{
	cout << "\n Your Age is:" << Age << endl;
}

int main()
{
	PrintResult(ReadUntilNumberBetween(18,45));
	return 0;
}
