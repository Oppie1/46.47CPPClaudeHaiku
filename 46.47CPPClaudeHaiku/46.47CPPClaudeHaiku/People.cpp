#include <iostream>
#include "Birthday.h"
#include "People.h"
using namespace std;



People::People(string name, Birthday dateOfBirthObj) :
	m_name(name), m_dateOfBirthObj(dateOfBirthObj)
	//A member initializer list uses the : syntax and appears between the constructor signature and the opening brace.
	//Member initializer list initializes m_name and m_dateOfBirth member variables
{ }


void People::printInfo(){
	cout << m_name << " was born on ";
	//Calls printDate() on m_dateOfBirthObj to display the complete birth information
	m_dateOfBirthObj.printDate();
}




