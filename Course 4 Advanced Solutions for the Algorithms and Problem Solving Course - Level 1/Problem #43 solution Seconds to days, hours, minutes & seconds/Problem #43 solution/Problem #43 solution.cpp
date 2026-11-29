// Problem #43 solution.cpp : Seconds to days, hours, minutes & seconds.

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

stTaskDuration SecondsToTaskDuration(int Duration)
{
	stTaskDuration TaskDuration;
	const int SecondsPerDay = 60 * 60 * 24;
	const int SecondsPerHour = 60 * 60;
	const int SecondsPerMinute = 60;

	TaskDuration.days = Duration / SecondsPerDay;
	TaskDuration.hours = (Duration % SecondsPerDay) / SecondsPerHour;
	TaskDuration.minutes = (Duration % SecondsPerHour) / SecondsPerMinute;
	TaskDuration.seconds = Duration % SecondsPerMinute;
	return TaskDuration;
}

void PrintTaskDurationInSeconds(stTaskDuration TaskDuration)
{

	cout << "\nTask duration is: " << TaskDuration.days << " Days and "
		<< TaskDuration.hours << " Hours and " << TaskDuration.minutes <<
		" Minutes and " << TaskDuration.seconds << " Seconds.\n" << endl;
}

int main()
{
	int TotalSeconds = ReadNonNegativeNumber("\nEnter Task duration in seconds: ");
	PrintTaskDurationInSeconds(SecondsToTaskDuration(TotalSeconds));

	return 0;
}
