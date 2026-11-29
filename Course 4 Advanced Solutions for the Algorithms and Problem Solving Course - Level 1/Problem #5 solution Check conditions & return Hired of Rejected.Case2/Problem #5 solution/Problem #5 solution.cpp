// Problem #4 solution.cpp : Check conditions & return Hired of Rejected.Case2

#include <iostream>
using namespace std;

struct stEmployeeInfo
{
	int Age;
	bool HasDriverLicense;
	bool HasRecomedation;
};

stEmployeeInfo ReadInfo()
{
	stEmployeeInfo info;

	cout << "Do you have recomendation: ";
	cin >> info.HasRecomedation;

	cout << "Enter Your Age: ";
	cin >> info.Age;

	cout << "\nDo You have a driver license? ";
	cin >> info.HasDriverLicense;

	return info;
}

bool IsAccepted(stEmployeeInfo Info)
{
	if (Info.HasRecomedation)
		return true;
	else
		return(Info.Age > 21 && Info.HasDriverLicense);
}

void PrintCheckResult(stEmployeeInfo info)
{
	if (IsAccepted(info))
		cout << "\nHired" << endl;
	else
		cout << "\nRejected" << endl;
}

int main()
{
	PrintCheckResult((ReadInfo()));
	return 0;
}

