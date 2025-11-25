#include <iostream>
#include "Birthday.h"
using namespace std;



Birthday::Birthday(int m, int d, int y) {
	//Regular member assignment, not a member initializer list. Assign constructor parameters to member variables.
	month = m;
	day = d;
	year = y;

	}

void Birthday::printDate() { 
//Outputs the date to the console in month/day/year format
	cout << month << "/" << day << "/" << year << endl;
}



