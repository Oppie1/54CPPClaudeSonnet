#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;


int main() {

	//This executes first because it's the first statement in main
	cout << "I am a function within main before Daughter and Mother functions are called\n" << endl;

	//Uncomment this to see automatic base class constructor behavior
	//Creating a Daughter object triggers two constructors automatically in this order:
	//1. Mother constructor (base class runs first - automatically, without you calling it)
	//2. Daughter constructor (derived class runs second)
	//Key point: You don't explicitly create a Mother object, but its constructor runs anyway
	//Daughter Dina

	//Creating a Mother object Directly - this is explisit instantiation
	//The Mother constructor runs here because you explicitly created a Mother object
	//This is different from the automatic behavior above where Mother's constructor runs 
	//without you directly creating a Mother object.
	Mother misa;

	//This executes after creating the objects but before they are destroyed
	cout << "\nI am a function within main after Daughter and Mother to show you location\n" << endl;

	//When main ends, destructors run automatically in reverse order of construction
	// Currently (with Daughter commented out): Only the Mother destructor runs for misa
	// If Daughter were active: Destructors would run inthis order
	// 1. Mother destructor (for misa - created last)
	// 2. Daughter destructor (for dina)
	// 3. Mother destructor (for dina's base class portion - automatic)
	//
}//Closing brace of main - as we exit this scope, all local objects are destroyed and their destructors run
//automatically (still tecnically inside main's execution.