#include <iostream>
#include "Sally.h"
using namespace std;


//Default constructor - initializes num to 0
Sally::Sally() : num(0) {//member initializer sets num to 0 as starting point

}

//Parameterized constructor - stores the provided ineger in num
Sally::Sally(int a) { 
	num = a;
}

//Overloaded ^ operator (XOR operator)
//Returns a new Sally object containing the sum of the left and right operands
//First Sally: return type (returns a new Sally object)
//Second Sally: the class namespace qualifier (refers to the left-hand side objict's num
Sally Sally::operator^(Sally rhs) {
	Sally brandNew;//Create a new Sally object
	brandNew.num = num + rhs.num;//Add both operands' num values and store in the new object
	return brandNew;//Return the result
}