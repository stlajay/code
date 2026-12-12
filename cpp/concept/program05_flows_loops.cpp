#include <iostream>
#include <iomanip>
using namespace std;
/*
PROGRAM 005: CONTROL FLOW AND LOOPS

OUTPUT:
linux@alive:~/Documents/cpproject/pr1$ ./a.out 
Control flow: if statement only
Traffic light and Police
Red light is false. Green light is true. Oragne light is true.
Police shows signal for walk for public when Red light is false
TRAFFIC POLICE IS ABSENT
Countrol flow: if-else statement
Type number1: 67
Type number2: 44


Countrol flow: else if type
TYPE NUMBER OF LISTED TOOLS
PEN: 1, MARKER: 2, ERASER: 3, PENCIL: 4, DRAW: 5, DRAW CHARACTER: 6
SELECT THE TOOL NUMBER: 6
Actice TOOL is DRAW CHARACTER
switch statement: case and break
Actice TOOL is ERASER
ternary statement
maximun value is 75
Speed of bullet is 52m/s.

CONTROL LOOPS
for statement
for loop 1
0 : I like C++
1 : I like C++
2 : I like C++
3 : I like C++
4 : I like C++
for loop 2
sizeof(size_t): 8, start loop 5 times, value of j is 1
loop started, value of j is 0
loop started, value of j is 1
loop started, value of j is 2
loop started, value of j is 3
loop started, value of j is 4
Loop done, value of j is 5
for loop 3: don't hard code loop
k= 0
k= 1
k= 2
k= 3
while loop 1
0 : code with C++
1 : code with C++
2 : code with C++
3 : code with C++
while loop 2: do-while
[2] : looping c++
[3] : looping c++
linux@alive:~/Documents/cpproject/pr1$ 

 */

const int pen {1};
const int marker {2};
const int eraser {3};
const int pencil {4};
const int draw {5};
const int drawcharacter {6};


int main(int argc, char const *argv[])
{
	// CONTROL SATEMENT: if-else statement, switch statement and ternary statement
	// if statement only
	cout<<"Control flow: if statement only"<<endl;
	std::cout<<std::boolalpha;
	bool red {false}, orange {true}, green {true}, police_stop {false};
	cout<<"Traffic light and Police\nRed light is "<<red<<". Green light is "<<green<<". Oragne light is "<<orange<<".\nPolice shows signal for walk for public when Red light is "<<police_stop<<endl;
	if(red)
	{
		if(police_stop){
			cout<<"TRAFFIC TURNS RED LGHT"<<endl;
		}
		if(green){
			cout<<"TRAFFIC TURNS GREEN LIGHT: WALK NOW";
		}
	}
	if(orange)
	{
		cout<<"TRAFFIC POLICE IS ABSENT";
	}

	// if else statement
	cout<<"\nCountrol flow: if-else statement"<<endl;
	int number1, number2;
	cout<<"Type number1: ";
	cin>>number1;
	cout<<"Type number2: ";
	cin>>number2;
	if (number1 < number2){
        cout<<"number1 < number2"<<endl;
    }
    if(!number1 > number2){
        cout<<"number1 > number2";
    }
    if(number1 == number2){
        cout<<"number1 equals to number2"<<endl;
    }

	// else-if  type
	cout<<"\n\nCountrol flow: else if type"<<endl;
	int tool;
	cout<<"TYPE NUMBER OF LISTED TOOLS\nPEN: 1, MARKER: 2, ERASER: 3, PENCIL: 4, DRAW: 5, DRAW CHARACTER: 6\nSELECT THE TOOL NUMBER: ";
	cin>>tool;
	if(tool <= 6){
		if (tool == pen){
		cout<<"Actice TOOL is PEN"<<endl;
		}
		else if (tool == marker){
			cout<<"Actice TOOL is MARKER"<<endl;
		}
		else if (tool == eraser){
			cout<<"Actice TOOL is ERASER"<<endl;
		}
		else if (tool == pencil){
			cout<<"Actice TOOL is PENCIL"<<endl;
		}
		else if (tool == draw){
			cout<<"Actice TOOL is DRAW"<<endl;
		}
		else if (tool == drawcharacter){
			cout<<"Actice TOOL is DRAW CHARACTER"<<endl;
		}
		else {
			cout<<"NO TOOL is ACTIVE"<<endl;
		}
	}
	else{
		cout<<"NO TOOL FOUND\nTRY AGAIN!!\n";
	}
	
	// switch statement
	cout<<"switch statement: case and break"<<endl;
	int tools{eraser};
	switch (tools)
	{
	case pen: {
		cout<<"Actice TOOL is PEN"<<endl;
	}
		break;
	case marker: { cout<<"Actice TOOL is MARKER"<<endl; }
		break;
	case eraser: { cout<<"Actice TOOL is ERASER"<<endl; }
		break;
	case pencil: { cout<<"Actice TOOL is PENCIL"<<endl; }
		break;
	case draw: { cout<<"Actice TOOL is DRAW"<<endl; }
		break;
	case drawcharacter: { cout<<"Actice TOOL is DRAWCHARACTER"<<endl; }
		break;
	default: { cout<<"NO TOOL is ACTIVE"<<endl; }
		break;
	}

	// ternary operator
	int a {75}, b{70}, maxvalue;
    cout<<"ternary statement\n";
    maxvalue = (a > b) ? maxvalue = a : maxvalue = b;
	cout<<"maximun value is "<<maxvalue<<endl;
	bool fast = false;
	int speed {fast ? 94 : 52};
	cout<<"Speed of bullet is "<<speed<<"m/s."<<endl;

	//CONTROL LOOPS: for statement,
	cout<<"\nCONTROL LOOPS\nfor statement\nfor loop 1\n";
	// for loop
	for (unsigned int i {}; i < 5; ++i) {
        cout<<i<<" : I like C++"<<endl;
    }
	cout<<"for loop 2"<<endl;
	size_t j;
	cout<<"sizeof(size_t): "<<sizeof(size_t)<<", start loop 5 times, value of j is "<<j<<endl;
	for (j = 0; j < 5; ++j){
		cout<<"loop started, value of j is "<<j<<endl;
	}
	cout<<"Loop done, value of j is "<<j<<endl;
	cout<<"for loop 3: don't hard code loop"<<endl;
	const size_t count {4};
	for (size_t k {}; k < count; k++){
		cout<<"k= "<<k<<endl;
	}

	//while statement
	cout<<"while loop 1"<<endl;
	const unsigned int COUNT {4};
	size_t p; // iterationn declaration
	while(p < COUNT) {//test
		cout<<p<<" : code with C++"<<endl;
		++p; // increment
	}
	// do-while loop
	cout<<"while loop 2: do-while"<<endl;
	const unsigned int numb {4};
	unsigned int q {2}; //initialization
	do {
		cout<<"["<<q<<"]"<<" : looping c++"<<endl;
		++q; //increment
	}while(q < numb); //test

	return 0;
}