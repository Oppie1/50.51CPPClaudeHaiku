#include <iostream>
#include "Sally.h"
using namespace std;

int main() {
	//Create two Sally objects with initial values
	Sally a(34);//initialize a with value 34
	Sally b(21);//initialize b with value 21
	Sally c;//Create c usin default consrtuctor (num = 0)

	//Use the overloaded  ^ operator to add a and b, storing result in c
	//This calls Sally::operator^, which adds a.num and b.num (34+21=55)
	c=a^b;

	//Output the result

	cout << c.num << endl;//Prints: 55
}