// Problem #32 Array in Reverse Order.cpp : 

#include <iostream>
#include <cstdlib>
#include <ctime>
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

int RandomNumberInRange(int from, int to)
{
	int RandomNumber = rand() % (to - from + 1) + from;
	return RandomNumber;
}

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
	arrLength = ReadPositiveNumber("Enter Array Length: ");

	for (int i = 0; i < arrLength; i++)
	{
		arr[i] = RandomNumberInRange(1, 100);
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

void CopyArrayInReversOrder(int arr[100], int arr2[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		arr2[arrLength - 1 - i] = arr[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arrLength;
	int Arr[100], Arr2[100];

	FillArrayWithRandomNumbers(Arr, arrLength);

	cout << "\nArray 1 Elements: \n";
	PrintArray(Arr, arrLength);

	CopyArrayInReversOrder(Arr, Arr2, arrLength);

	cout << "\nArray 2 element after copying array 1 in reversed order: \n";
	PrintArray(Arr2, arrLength);

	return 0;
}
