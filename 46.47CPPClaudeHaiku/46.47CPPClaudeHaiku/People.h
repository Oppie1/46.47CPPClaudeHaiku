#pragma once
#include <string>
#include "Birthday.h"
using namespace std;

class People
{
public:
	People(string name, Birthday dateOfBirthObj);//Constructor that initializes name and dateOfBirth member variables
	void printInfo();//

private:
	string m_name;//Member variable storing the person's name
	Birthday m_dateOfBirthObj;//Member variable storing the person's birth date

};

