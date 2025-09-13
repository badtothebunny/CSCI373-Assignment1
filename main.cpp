//This program utilizes an integer class for simulating a calculator.
//Programmer: Badtothebunny
#include <iostream>
#include <cstdlib> //For RNG
#include <ctime>
#include "Integer.h" //Including the class I've programmed.
using namespace std;
int main(int argc, char** argv) {
	int num1,num2; //These int values are for the randomly generated ones
	char operation; //This is for when the user inputs an operation.
	Integer first;
	Integer answer; //Two Integer type objects.
	srand(static_cast<unsigned int>(time(0)));//initializing randomizer
	cout<<"Welcome :)"<<endl; //Always greet the user :)
	while (operation != 'e') //This is so the program won't end until the User's ready
	{						
	num1 = rand()%10+1;
	num2 = rand()%10+1; //Randomly generating a number from 1 - 10.
	cout<<"Numbers are: "<<endl<<num1<<" "
	<<num2<<endl;
	first.setInteger(num1);
	answer.setInteger(num2);
	//The following is the menu for the user to select an operation.
	cout<<"Choose an operation:"<<endl<<"Addition (+)"<<endl
		<<"Subtraction (-)"<<endl<<"Multiplication (*)"
		<<endl<<"Division (/)"<<endl<<"Enter 'e' to exit program"<<endl;
	cin>>operation;
	switch (operation) //Using switch here to determine what operation to do.
		{
			case '+':
				answer = first + answer; //Calling the operator overloader.
				cout<<"Sum: "<<answer.getInteger()<<endl<<endl;
				break;
			case '-':
				answer = first - answer; //Calling the operator overloader.
				cout<<"Difference: "<<answer.getInteger()<<endl<<endl;
				break;
			case '*':
				answer = first * answer; //Calling the operator overloader.
				cout<<"Product: "<<answer.getInteger()<<endl<<endl;
				break;
			case '/':
				answer = first / answer; //Calling the operator overloader.
				cout<<"Quotient: "<<answer.getInteger()<<endl<<endl;
				break;
			default:
				cout<<"Thank you for using my program"<<endl;
				return 0; //This will end the program completely.
		}
	}
}

