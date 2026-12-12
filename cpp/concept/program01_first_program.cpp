#include <iostream>
/*Comments (blash_slash ashtrek ....statement...  ashtrek blash_slash)
PROGRAM 001: FIRST RPOGRAM
OUTPUT:

linux@alive:~/Documents/cpproject/pr1$ ./a.out 
Hello, World!
First number is 47
Second number is 5
Addition of a two number: 52
Subtraction of a two number: 42
Multiplication of a two number: 235
Division of a two number: 9.4
Modulus of a two number: 2
linux@alive:~/Documents/cpproject/pr1$ 

*/
int main(int argc, char const *argv[])
{
	//statements start here
	std::cout<<"Hello, World!"<<std::endl;

	int firtNumber, secondNumber;
	// taking two numbers
	std::cout<<"First number is ";
	std::cin>>firtNumber;
	std::cout<<"Second number is ";
	std::cin>>secondNumber;
	// operation on two numbers
	double addition = firtNumber + secondNumber;
	double subtract = firtNumber - secondNumber;
	double multiply = firtNumber * secondNumber;
	float division = firtNumber / secondNumber;
	double modulus = firtNumber%secondNumber;
	std::cout<<"Addition of a two number: "<<addition<<std::endl;
	std::cout<<"Subtraction of a two number: "<<subtract<<std::endl;
	std::cout<<"Multiplication of a two number: "<<multiply<<std::endl;
	std::cout<<"Division of a two number: "<<division<<std::endl;
	std::cout<<"Modulus of a two number: "<<modulus<<std::endl;

	return 0;
}