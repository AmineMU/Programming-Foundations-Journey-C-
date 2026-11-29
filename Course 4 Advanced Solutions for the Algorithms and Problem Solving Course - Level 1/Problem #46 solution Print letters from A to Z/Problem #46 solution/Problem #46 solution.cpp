// HW106 (Lesson #50 - While loops)P46.cpp : Print letters from A to Z.

#include <iostream>
using namespace std;

void CapitalLetters()
{
	int i = 65;
	while (i <= 90)
	{
		cout << char(i) << endl;
		i++;
	}
	cout << endl;
}
void SmallLetters()
{
	int i = 97;
	while (i <= 122)
	{
		cout << char(i) << endl;
		i++;
	}
}

int main()
{
	cout << "\033[4mCapital letters:\033[0m \n" << endl;
	CapitalLetters();

	cout << "\033[4mSmall letters:\033[0m \n" << endl;
	SmallLetters();

	return 0;
}
