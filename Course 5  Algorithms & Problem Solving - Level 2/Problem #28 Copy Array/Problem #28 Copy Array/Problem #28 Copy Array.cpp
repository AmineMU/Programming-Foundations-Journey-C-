// Problem #28 Copy Array.cpp : 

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

void CopyArray(int arrSource[100], int arrLength, int arrDestination[100])
{
	for (int i = 0; i < arrLength; i++)
	{
		arrDestination[i] = arrSource[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arrLength;
	int Arr1[100], Arr2[100];

	FillArrayWithRandomNumbers(Arr1, arrLength);

	cout << "\nArray 1 Elements: ";
	PrintArray(Arr1, arrLength);

	CopyArray(Arr1, arrLength, Arr2);

	cout << "\nArray 2 Elements after copy: "; 
	PrintArray(Arr2, arrLength);

	return 0;
}
