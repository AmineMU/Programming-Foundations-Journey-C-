// Problem #19 Random 3 Numbers from 1 to 10.cpp : 

#include <iostream>
#include <cstdlib>

using namespace std;

int RandomNumber(int from, int to)
{
	return rand() % (to - from + 1) + from;
}

int main()
{
	srand((unsigned)time(NULL));

	//cout << rand() << endl;
	//cout << rand() << endl;
	//cout << endl;

	cout << RandomNumber(1, 10) << endl;
	cout << RandomNumber(10, 20) << endl;
	cout << RandomNumber(30, 50) << endl;
	cout << RandomNumber(50, 90) << endl;


	return 0;
}
