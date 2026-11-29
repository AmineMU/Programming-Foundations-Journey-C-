// Problem #22 Repeated elements count in Array.cpp :

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;

	} while (Num <= 0);
	return Num;
}

void ReadErrayElements(int arr[100], int &arrLength)
{
	arrLength = ReadPositiveNumber("Enter How many Elements do you want within Array: ");

	cout << "\nEnter array elements:\n";

	for (int i = 0; i < arrLength; i++)
	{
		cout << "Element [" << i + 1 << "] : ";
		cin >> arr[i];
	}
}
 
void PrintArray(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

int CheckArrayElementfrequency(int NumberCheck, int arr[100], int arrLength)
{
	int counter = 0;
	for (int i = 0; i < arrLength; i++)
	{
		if (NumberCheck == arr[i])
			 counter++;
	}
	return counter;
}

void PrintArrayElementFrequency(int NumberCheck, int arr[100], int arrLength)
{
	cout << "\nOriginal array: \n"; PrintArray(arr,arrLength);
	cout << endl;
	cout << NumberCheck << " is repeated: " << CheckArrayElementfrequency(NumberCheck, arr, arrLength) << " time(s).\n" << endl;
}

int main()
{
	int arr[100];
	int arrLength;
	int NumberToCheck;

	ReadErrayElements(arr, arrLength);

	NumberToCheck = ReadPositiveNumber("\nEnter the number you want to check: ");

	PrintArrayElementFrequency(NumberToCheck,arr, arrLength);

	return 0;
}