// Problem #24 Max of Random Array.cpp : 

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

void PrintRandomArray(int arr[100], int arrLength)
{
	cout << "\nArray Elements: ";

	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

int GetMaxOfArrayElements(int arr[100], int arrLength)
{
	int Max = arr[0];
	for (int i = 0; i < arrLength; i++)
	{
		if (arr[i] > Max)
			Max = arr[i];
	}
	return Max;
}

void PrintMaxArrayElement(int arr[100], int arrLength)
{
	cout << "\nMax Number is: " << GetMaxOfArrayElements(arr, arrLength) << endl;
}


int main()
{
	srand((unsigned)time(NULL));

	int arrLength;
	int Arr[100];

	FillArrayWithRandomNumbers(Arr, arrLength);

	PrintRandomArray(Arr, arrLength);

	PrintMaxArrayElement(Arr, arrLength);

	return 0;
}
