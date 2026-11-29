// Problem #49 solution.cpp : ATM Pin 3 Times.

#include <iostream>
using namespace std;

string ReadPinCode()
{
	string PinCode;
	cout << "Please enter your PIN Code: ";
	cin >> PinCode;
	return PinCode;
}

bool Login()
{
	string PinCode;
	int Counter = 0;
	do
	{
		PinCode = ReadPinCode();
		Counter ++;

		if (PinCode == "1234")
			return true;

		else if (Counter < 3)
		{
			cout << "\nWrong Pin!\n";
			system("color 4f");
			cout << "You have " << 3 - Counter << " more tries.\n" << endl;
		}
		else
			cout << "\nCard Locked! Call the Bank for help.\n";

	} while (Counter < 3);
	return false; // when you reach here this means login failed.
}

int main()
{
	if (Login())
	{
		system("color 2f"); //Turn screen green.
		cout << "\nYour account Balance is: " << 7500 << " DA\n";
	};

	return 0;
}
