// Problem #42 solution.cpp : Task Duration in Seconds.

#include <iostream>
using namespace std;

struct stTaskDuration 
{ 
	int days, hours, minutes, seconds;
};

int ReadNonNegativeNumber(string Message)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;
		
	} while (Num < 0);
	return Num;
}

stTaskDuration ReadTaskDuration()
{
	stTaskDuration TaskDuration;
	TaskDuration.days = ReadNonNegativeNumber("Please enter Days in your task: ");
	TaskDuration.hours = ReadNonNegativeNumber("Please enter hours in your task: ");
	TaskDuration.minutes = ReadNonNegativeNumber("Please enter minutes in your task: ");
	TaskDuration.seconds = ReadNonNegativeNumber("Please enter seconds in your task: ");

	return TaskDuration;
}

int TaskDurationInSeconds(stTaskDuration Duration)
{

	int TaskDuration = Duration.seconds + (Duration.minutes * 60)
		+ (Duration.hours * 3600) + (Duration.days * 86400);
	return TaskDuration;
}

void PrintTaskDurationInSeconds(int TaskDuration )
{

	cout << "\nTask duration in seconds is: " << TaskDuration << " Second.\n" << endl;
}

int main()
{
	PrintTaskDurationInSeconds(TaskDurationInSeconds(ReadTaskDuration()));

	return 0;
}
