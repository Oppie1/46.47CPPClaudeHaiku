#pragma once



class Birthday
{
public:
	Birthday(int m, int d, int y);//Constructor that initializes month, day, and year member variables
	void printDate();//Outputs the date in month/day/year format

private:
	int month;//Member variable storing the month
	int day;//Member variable storing the day
	int year;//Member variable storing the year
};

