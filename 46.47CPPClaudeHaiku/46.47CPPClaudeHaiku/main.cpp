#include <iostream>
#include "Birthday.h"
#include "People.h"
using namespace std;


int main() {
	//Create Birthday object with month, day and year values
	Birthday dateOfBirthObj(7, 28, 1983);
	//Create People object with name and Birthday object
	People adamTindall("Adam", dateOfBirthObj);
 //Call printInfo() to output the person's information to the console
	adamTindall.printInfo();
}