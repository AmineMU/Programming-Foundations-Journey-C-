// Problem #49 solution.cpp : ATM Pin.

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
	do
	{
		PinCode = ReadPinCode();
		
		if (PinCode == "1234")
			return 1;
		else
		{
			cout << "\nWrong Pin!\n";
			system("color 4f");
		}
	} while (PinCode != "1234");
	return 0; // when you reach hear this is mean login faild.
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
