// Problem #23 Fill Array with random numbers from 1 to 100.cpp : 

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

void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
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


int main()
{
	srand((unsigned)time(NULL));

	int arrLength;
	int Arr[100];

	FillArrayWithRandomNumbers(Arr,arrLength);

	PrintRandomArray(Arr, arrLength);

	return 0;
}
