#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;


//Constructor: Runs when a Mother object is created 
//Also runs automatically when a Daughter object is created (before Daughter's constructor)
Mother::Mother() {
	cout << "I am the mother constructor in file outside of main" << endl;
}

//Destructor: Runs when a Mother object is destroyed
//Also runs automatically when a Daughter object is destroyed (after Daughter's destructor)
Mother::~Mother() {
	cout << "I am the Mother destructor from file outside of main" << endl;
}
