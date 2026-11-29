// Problem #39 solution.cpp : Pay Remainder

#include <iostream>
using namespace std;

float ReadNonNegativeNumber(string Message, string Message2)
{
	float Num;
	do
	{
		cout << Message;
		cin >> Num;

		if (Num < 0)
			cout << Message2;

	} while (Num < 0);
	return Num;
}

float CalculatePayRemainder(float TotalBill, float CashPaid)
{

	float PayRemainder = CashPaid - TotalBill;

	return PayRemainder;
}

void PrintPayRemainder(float PayRemainder)
{
	if (PayRemainder < 0)
		cout << "\nYou Paid less than the Bill amount, you need to Pay: " << -PayRemainder << " DA more." << endl;
	else
		cout << "\nYour Remaining balance after paying the bill is: " << PayRemainder << " DA." << endl;
}

int main()
{
	float TotalBill = ReadNonNegativeNumber("Please Enter Total Bill amount: ", "Tatal Bill amount must be positive number. ");
	float CashPaid = ReadNonNegativeNumber("\nPlease Enter Cash Paid : ", "Cash Paid  must be positive number. ");
	PrintPayRemainder(CalculatePayRemainder(TotalBill, CashPaid));
	return 0;
}
