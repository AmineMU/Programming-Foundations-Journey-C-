// Problem #21 Generate Keys.cpp : 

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

string GenerateWord(enCharType CharType, int Length)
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

void GenerateKeys(int NumberOfKeys)
{
	cout << endl;
	for (int i = 1; i <= NumberOfKeys; i++)
	{
		cout << "Key [" << i << "] : " << GenerateKey() << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int KeysNumber = ReadPositiveNumber("How many Keys do you want to generate: ");

	GenerateKeys(KeysNumber);

	return 0;
}