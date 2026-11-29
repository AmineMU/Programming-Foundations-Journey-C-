// Problem #33 Fill array with keys.cpp : 

#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>
using namespace std;

enum enCharType { SmallLetter = 1, CapitalLetter, SpecialCharacter, Digit };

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

char GetRandomCharacter(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter:
		return char(RandomNumberInRange(97, 122));
	case enCharType::CapitalLetter:
		return char(RandomNumberInRange(65, 90));
	case enCharType::SpecialCharacter:
		return char(RandomNumberInRange(33, 47));
	case enCharType::Digit:
		return char(RandomNumberInRange(48, 57));

		return '\0';
	}
}

string GenerateWord(enCharType CharType, short Length)
{
	string word = "";
	for (int i = 1; i <= Length; i++)
	{
		word = word + GetRandomCharacter(CharType);
	}
	return word;
}

string GenerateKey()
{
	string key = "";
	key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
	key = key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
	key = key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
	key = key + GenerateWord(enCharType::CapitalLetter, 4);

	return key;
}

void FillArrayWithRandomKeys(string arr[100], int NumberOfKeys)
{
	for (int i = 0; i < NumberOfKeys; i++)
	{
		arr[i] = GenerateKey();
	}
}

void PrintArray(string arr[100], int arrLength)
{
	cout << "\nArray Elements:\n" << endl;

	for (int i = 0; i < arrLength; i++)
	{
		cout << "Array[" << i << "] : " << arr[i] << endl;
	}
	cout << endl;
}


int main()
{
	srand((unsigned)time(NULL));

	string arr[100];
	int KeysNumber = ReadPositiveNumber("How many Keys do you want to generate: ");

	FillArrayWithRandomKeys(arr, KeysNumber);

	PrintArray(arr, KeysNumber);

	return 0;
}