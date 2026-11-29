// Problem #20 Random SLetter CLetter SpecialC and Digit.cpp :  

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int RandomNumber(int from, int to)
{
	int RanNum = rand() % (to - from + 1) + from;
	return RanNum;
}

enum enCharType { RandomSmallLetter = 1, RandomCapitalLetter = 2, RandomSpecialCharacter = 3, RandomDigit = 4 };

char GetRandomCharacter(enCharType RandomChar)
{
	switch (RandomChar)
	{
	case enCharType::RandomSmallLetter:
	{
		return char(RandomNumber(97, 122));
	}
	case enCharType::RandomCapitalLetter:
	{
		return char(RandomNumber(65, 90));
	}
	case enCharType::RandomSpecialCharacter:
	{
		return char(RandomNumber(33, 47));
	}
	case enCharType::RandomDigit:
	{
		return char(RandomNumber(48, 57));
	}
	}
	return '\0';
}

int main()
{
	srand((unsigned)time(NULL));

	cout << endl << GetRandomCharacter(enCharType::RandomSmallLetter) << endl;
	cout << GetRandomCharacter(enCharType::RandomCapitalLetter) << endl;
	cout << GetRandomCharacter(enCharType::RandomSpecialCharacter) << endl;
	cout << GetRandomCharacter(enCharType::RandomDigit) << endl << endl;

	return 0;
}
