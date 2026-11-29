// Problem #31 Shuffle Ordered Array.cpp : 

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

void FillArrayWithOrderedNumbers(int arr[100], int& arrLength)
{
	arrLength = ReadPositiveNumber("Enter a Array lenght: ");
	for (int i = 0; i < arrLength; i++)
	{
		arr[i] = i+1;
	}
}

void PrintArrayNumbers(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";
	}
}

void ShuffledArray(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		int j = RandomNumberInRange(0, arrLength - 1);

		int Temp = arr[i];
		arr[i] = arr[j];
		arr[j] = Temp;
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arrLength;

	FillArrayWithOrderedNumbers(arr, arrLength);
	cout << "\nArray elements bfore Shuffle: ";
	PrintArrayNumbers(arr, arrLength);

	ShuffledArray(arr, arrLength);
	cout << "\n\nArray elements after Shuffle: ";
	PrintArrayNumbers(arr, arrLength);
	cout << endl;

	return 0;
}
