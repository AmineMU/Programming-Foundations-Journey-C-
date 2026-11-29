// Problem #30 Sum of 2 arrays to a third one.cpp : 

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

void SumOfTwoArrays(int arr1[100], int arr2[100], int arr3[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		arr3[i] = arr1[i] + arr2[i];
	}

}

int main()
{
	srand((unsigned)time(NULL));

	int arrLength = ReadPositiveNumber("Enter Array Length: ");

	int Arr1[100], Arr2[100], Arr3[100];

	FillArrayWithRandomNumbers(Arr1, arrLength);
	FillArrayWithRandomNumbers(Arr2, arrLength);

	cout << "\nArray 1 Elements: ";
	PrintArray(Arr1, arrLength);

	cout << "\nArray 2 Elements: ";
	PrintArray(Arr2, arrLength);

	SumOfTwoArrays(Arr1, Arr2, Arr3, arrLength);
	cout << "\nSum of array1 and array2 elements: ";
	PrintArray(Arr3, arrLength);

	return 0;
}
