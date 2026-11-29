// Problem #34 Return number idex in array.cpp 

#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>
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

int RandomNumbersInRange(int From, int To)
{
	int RandomNumber = rand() % (To - From + 1) + From;
	return RandomNumber;
}

void FillArrayWithRandomNumbers(int arr[100], int Length)
{
	for (int i = 0;i < Length;i++)
	{
		arr[i] = RandomNumbersInRange(1, 100);
	}
}

void PrintArray(int arr[100], int Length)
{
	for (int i = 0;i < Length;i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

short FindNumberPositionInArray(int arr[100], int Length, int Num)
{
	for (int i = 0;i < Length;i++)
	{
		if (arr[i] == Num)
		{
			return i;
		}
	}
	return -1;
}

void NumberIndex(int arr[100], int Length, int Num)
{
	cout << endl;
	cout << "Number you are looking for is: " << Num << endl;

	short NumberPosition = FindNumberPositionInArray(arr, Length, Num);

	if (NumberPosition != -1)
	{
		cout << "The Number found at position: " << NumberPosition << endl;
		cout << "The Number found its order is: " << NumberPosition + 1 << endl;
	}
	else
	{
		cout << "The number is Not found: -(" << endl;
	}
	cout << endl;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	int Length = ReadPositiveNumber("Enter the Length of array: ");

	FillArrayWithRandomNumbers(arr, Length);
	cout << "\nArray 1 Elements: \n";
	PrintArray(arr, Length);

	int NumberLookingFor = ReadPositiveNumber("\nPlease Enter a number to search for: ");
	NumberIndex(arr, Length, NumberLookingFor);
	
	return 0;
}

