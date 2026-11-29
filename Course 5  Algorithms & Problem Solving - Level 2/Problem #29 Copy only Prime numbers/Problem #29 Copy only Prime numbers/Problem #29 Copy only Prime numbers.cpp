// Problem #29 Copy only Prime numbers.cpp : 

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
	arrLength = ReadPositiveNumber("Enter Array 1 Length: ");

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

bool CheckIfPrime(int Num)
{
	if (Num < 2)
		return false;

	else
	{
		for (int i = 2; i <= Num / 2; i++)
		{
			if (Num % i == 0)

				return false;
		}
	}
	return true;
}

int CopyOnlyPrimeNumbersInArray(int arrSource[100], int arrLength, int arrDestination[100])
{
	int arr2Length = 0;
	for (int i = 0; i < arrLength; i++)
	{
		if (CheckIfPrime(arrSource[i]))
		{
			arrDestination[arr2Length] = arrSource[i];
			arr2Length++;
		}
	} 
	return arr2Length;
}

int main()
{
	srand((unsigned)time(NULL));

	int arrLength;
	int Arr1[100], Arr2[100];

	FillArrayWithRandomNumbers(Arr1, arrLength);

	cout << "\nArray 1 Elements: ";
	PrintArray(Arr1, arrLength);

	int arr2Length = CopyOnlyPrimeNumbersInArray(Arr1, arrLength, Arr2);

	cout << "\nPrime numbers in Array 2 : ";
	PrintArray(Arr2, arr2Length);

	return 0;
}
