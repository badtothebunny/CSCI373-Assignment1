//Integer class implementation section
//Programmer: Badtothebunny
#include "Integer.h"

Integer::Integer() //Default constructor
{
	value = 0; //Initializing object with 0.
}
Integer::Integer(int x) //Assignment constructor
{
	value = x; //Setting value to what it recieves
}
int Integer::getInteger()//For getting the value
{
	return value;
}
void Integer::setInteger(int y)//For setting the object's value 
{
	value = y;
}
Integer Integer::operator+(const Integer &add) //Adds 2 values
{
	return Integer(value + add.value); //Must return Integer object
}
Integer Integer::operator-(const Integer &sub) //Subtracts
{
	return Integer(value - sub.value);
}
Integer Integer::operator*(const Integer &mul) //Multiplies
{
	return Integer(value * mul.value);
}
Integer Integer::operator/(const Integer &div) //Divisions
{
	return Integer(value / div.value);
}

