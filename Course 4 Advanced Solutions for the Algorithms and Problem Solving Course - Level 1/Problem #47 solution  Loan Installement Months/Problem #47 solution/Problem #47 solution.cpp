// Problem #47 solution.cpp : Loan Installement Months.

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

float LoanInstallmentMonths(float LoanAmount, float MonthlyPayment)
{
	return LoanAmount / MonthlyPayment;
}

void PrintLoanInstallmentMonths(float NumberOfMonths)
{
	cout << "\nThe loan will be repaid after: " << NumberOfMonths << " Months" << endl;
}

int main()
{
	float LoanAmount = 
		ReadPositiveNumber("Please enter Loan Amount: ", "Loan Payment must be Positive\n");
	float MonthlyPayment = 
		ReadPositiveNumber("\nEnter Monthly Payment: ", "\nMonthly Payment must be Positive\n");
	PrintLoanInstallmentMonths(LoanInstallmentMonths(LoanAmount, MonthlyPayment));

	return 0;
}
