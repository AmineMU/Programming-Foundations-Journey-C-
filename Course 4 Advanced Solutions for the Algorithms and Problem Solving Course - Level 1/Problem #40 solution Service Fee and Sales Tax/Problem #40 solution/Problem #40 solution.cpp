// Problem #40 solution.cpp : Service Fee and Sales Tax.

#include <iostream>
using namespace std;

float ReadPositiveNumber(string Message1, string Message2)
{
	int Num;
	do
	{
		cout << Message1;
		cin >> Num;
		if (Num <= 0)
			cout << Message2;
	} while (Num <= 0);
	return Num;
}

float CalculateTotallBillInclusiveOfFees(float BillValue)
{
	float ServiceFee = BillValue * 0.1;
	float	SalesTax = (BillValue + ServiceFee) * 0.16;
	float TotalBill = BillValue + SalesTax + ServiceFee;
	return TotalBill;
}

void PrintTotalBillInclusiveOfFees(float TotalBill)
{
	cout << "\nTotal Bill Inclusive Of Fees is: " << TotalBill << endl;
}

int main()
{
	float BillValue = ReadPositiveNumber("Please enter the Bill Value: ", "\nThe Bill value mast be Positive Number. ");
	PrintTotalBillInclusiveOfFees(CalculateTotallBillInclusiveOfFees(BillValue));
	return 0;
}
