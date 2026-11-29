// Problem #20 2 Random Strong Password Generator.cpp :   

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

string GenerateStrongPassword()
{
	string Password = "";
	Password = Password + GetRandomCharacter(enCharType::RandomCapitalLetter);
	Password = Password + GetRandomCharacter(enCharType::RandomCapitalLetter);
	Password = Password + GetRandomCharacter(enCharType::RandomSmallLetter);
	Password = Password + GetRandomCharacter(enCharType::RandomSmallLetter);
	Password = Password + GetRandomCharacter(enCharType::RandomDigit);
	Password = Password + GetRandomCharacter(enCharType::RandomDigit);
	Password = Password + GetRandomCharacter(enCharType::RandomSpecialCharacter);
	Password = Password + GetRandomCharacter(enCharType::RandomSpecialCharacter);
	return Password;

}

int main()
{
	srand((unsigned)time(NULL));

	cout << GenerateStrongPassword() << endl;

	return 0;
}

