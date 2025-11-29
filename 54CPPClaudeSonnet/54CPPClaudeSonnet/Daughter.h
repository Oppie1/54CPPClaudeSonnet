#pragma once

//Daughter inherits from Mother using public inheritance
//This means Daughter is a derived class and Mother is the base class
class Daughter : public Mother{
public:
	Daughter();//Constructor: runs when Daughter objects are created
	~Daughter();//Destructor: runs when Daughter objects are destroyed
};

