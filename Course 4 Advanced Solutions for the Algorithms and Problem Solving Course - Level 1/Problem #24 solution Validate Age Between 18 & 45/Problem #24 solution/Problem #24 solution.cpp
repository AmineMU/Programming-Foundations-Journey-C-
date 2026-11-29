// Problem #24 solution.cpp : Validate Age Between 18 & 45.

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

void PrintResult(int Age)
{
	if (ValidateNumberInRange(Age,18,45))
		cout << "\n Valid Age.\n";
	else
		cout << "\n Invalid Age.\n";
}

int main()
{
	PrintResult(ReadAge());
	return 0;
}
