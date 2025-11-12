#pragma once


//Sally class demonstrates opertor overloading
//The ^ operator is overloaded to perform addition between two Sally objects

class Sally
{
public:

	int num;//Stores an integer value

	Sally();//Default constructor - initializes num to 0
	Sally(int);//Parameterized constructor -initializes num with a given value
	Sally operator^(Sally b);//Overloaded ^ operator - adds two Sally objects together
};

