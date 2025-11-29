#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;

//Constructor order: When a Daughter object is created, Mother's constructor runs first
//Then this Daughter constructor runs
Daughter::Daughter() {
	cout << "I am the Daughter constructor in file outside of main" << endl;
}

//Destructor order: When a Daughter object is destroyed, this Daughter destructor runs first,
//then Mother's destructor runs. This is the reverse order of construction
Daughter::~Daughter() {
	cout << "I am the Daughter destructor in file outside of main" << endl;
}