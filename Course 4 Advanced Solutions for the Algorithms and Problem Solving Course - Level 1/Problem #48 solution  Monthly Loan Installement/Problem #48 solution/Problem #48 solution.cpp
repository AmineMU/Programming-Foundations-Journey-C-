// Problem #48 solution.cpp : Monthly Loan Installement.

#include <iostream>
using namespace std;

float ReadPositiveNumber(string Message, string Message2)
{
	float Num;
	do
	{
		cout << Message;
		cin >> Num;

		if (Num <= 0)
			cout << Message2;

	} while (Num <= 0);
	return Num;
}

float MonthlyInstallmentAmout (float LoanAmount, float NumberOfMonths)
{
	return LoanAmount / NumberOfMonths;
}

void PrintLoanInstallmentMonths(float NumberOfMonths, float MonthlyInstallment)
{
	cout << "\nMonthly installment amount in " << NumberOfMonths << " Months is: " << MonthlyInstallment << endl;
}

int main()
{
	float LoanAmount =
		ReadPositiveNumber("Please enter Loan Amount: ", "Loan Amount must be Positive\n");
	float NumberOfMonths =
		ReadPositiveNumber("\nHow many months you need to settle the loan: ", "\nTotal Months must be Positive\n");
	PrintLoanInstallmentMonths(NumberOfMonths, MonthlyInstallmentAmout(LoanAmount, NumberOfMonths));

	return 0;
}
