// Problem #18 Encrypt_Decrypt Text.cpp : 

#include <iostream>
#include <string>
using namespace std;

string ReadText()
{
	string Text = "";
	cout << "Please enter the Text you want to Encrypt : ";
	getline(cin, Text);
	return Text;
}

string EncryptText(string Text, short EncryptionKey)
{
	for (int i = 0; i < Text.length(); i++)
	{
		Text[i] = Text[i] + EncryptionKey;
	}
	return Text;
}

string DecryptText(string Text, short EncryptionKey)
{
	for (int i = 0; i < Text.length(); i++)
	{
		Text[i] = Text[i] - EncryptionKey;
	}
	return Text;

}

void PrintEncryption_DecryptionText(string Text)
{
	const short EncryptionKey = 2;
	string TextAfterEncrypion = EncryptText(Text, EncryptionKey);
	string TextAfterDecrypion = DecryptText(TextAfterEncrypion, EncryptionKey);

	cout << "\nText Before Encryption : '" << Text << "'\n";
	cout << "Text After Encryption : '" << TextAfterEncrypion << "'\n";
	cout << "Text After Decryption : '" << TextAfterDecrypion << "'\n\n";
}

int main()
{
	PrintEncryption_DecryptionText(ReadText());

	return 0;
}
