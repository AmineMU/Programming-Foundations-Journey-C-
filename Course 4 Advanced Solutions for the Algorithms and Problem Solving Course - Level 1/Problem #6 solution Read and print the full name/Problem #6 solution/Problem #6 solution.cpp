// Problem #6 solution.cpp : Read and print the full name.

#include <iostream>
#include <string>
using namespace std;

struct stFullName
{
	string FirstName;
	string LastName;
};

stFullName ReadFullName()
{
	stFullName FullName;
	cout << "Enter First Name: ";
	getline(cin, FullName.FirstName);
	cout << "Enter Last Name: ";
	getline(cin, FullName.LastName);
	return FullName;
}

string GetFullName(stFullName FullName,bool Reverse)
{
	if (Reverse)
		return FullName.LastName + " " + FullName.FirstName;
	else
		return FullName.FirstName + " " + FullName.LastName;
}

void PrintFullName(stFullName FullName)
{
	cout << "\n Full Name is: " << GetFullName(FullName,false) << endl;
	//we cane change the booleen parameters to true to reverse the full name
}

int main()
{
	PrintFullName(ReadFullName());

	return 0;
}
