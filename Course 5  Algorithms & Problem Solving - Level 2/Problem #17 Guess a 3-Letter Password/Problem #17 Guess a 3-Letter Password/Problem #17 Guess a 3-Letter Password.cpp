// Problem #17 Guess a 3-Letter Password.cpp : 

#include <iostream>
using namespace std;

string ReadUserPassword()
{
	string Password = "";
	cout << "Please enter your Password: ";
	cin >> Password;
	return Password;
}

bool GuessPassword(string OriginalPassword)
{
	int counter = 0;
	
		for (int i = 65; i <= 90; i++)
		{
			for (int j = 65; j <= 90; j++)
			{
				for (int k = 65; k <= 90; k++)
				{
					string word = "";
					word += char(i);
					word += char(j);
					word += char(k);
					counter++;

					if (word == OriginalPassword)
					{
						cout << "Trial [" << counter << "] : " << word << endl;
						cout << "\nPassword is: " << OriginalPassword << endl;
						cout << "Found after " << counter << " Trial(s)" << endl;
						return true;
					}

					cout << "Trial [" << counter << "] : " << word << endl;
				}
			}
		}
}

int main()
{
	GuessPassword(ReadUserPassword());

	return 0;
}
