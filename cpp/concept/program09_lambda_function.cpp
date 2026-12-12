#include <iostream>
#include <string>
using namespace std;

/*
PROGRAM 009: FUNCTIONS

OUTPUT:
linux@alive:~/Documents/cpproject/pr1$ g++ proram09.cpp 
linux@alive:~/Documents/cpproject/pr1$ ./a.out 
Recursion of a function
Factorial of 12!: 479001600

calling LAMBDA fnc1
Calling LAMBDA fnc2
Lambda Function()
lambda called, DONE
lambda(), Hello
 (p1 + p2): 23.3 (p1 + p2): 89.7064  (p1 + p2): 132 
 lambda result:23.3 Direct lambda result print: 134.16 result1:8835 result2:105
deduce the assign type of lambda
result3: 11 sizeof(result3): 4 result4: 11.7 sizeof(result4): 8
assign capture list of lambda function
get captured, w+z: 48 w: 24 z: 24
Capture by value
 out1 value: 24--0x7ffda914b05c
 lambda_cap2 value: 24--0x7ffda914b04c out1 value: 25--0x7ffda914b05c
 lambda_cap2 value: 24--0x7ffda914b04c out1 value: 26--0x7ffda914b05c
 lambda_cap2 value: 24--0x7ffda914b04c out1 value: 27--0x7ffda914b05c
 lambda_cap2 value: 24--0x7ffda914b04c

Capture by reference
 out2 value: 24--0x7ffda914b058
 lambda_cap2 value: 24--0x7ffda914b058 out2 value: 25--0x7ffda914b058
 lambda_cap2 value: 25--0x7ffda914b058 out2 value: 26--0x7ffda914b058
 lambda_cap2 value: 26--0x7ffda914b058 out2 value: 27--0x7ffda914b058
 lambda_cap2 value: 27--0x7ffda914b058

capture all in context: value
 out3 value: 18--0x7ffda914b03c
 v: 46 lambda_cap4 value: 18--0x7ffda914b034 out3 value: 19--0x7ffda914b03c
 v: 46 lambda_cap4 value: 18--0x7ffda914b034 out3 value: 20--0x7ffda914b03c
 v: 46 lambda_cap4 value: 18--0x7ffda914b034 out3 value: 21--0x7ffda914b03c
 v: 46 lambda_cap4 value: 18--0x7ffda914b034

Capture all in context: reference
 out4 value: 46--0x7ffda914b038
 u: 22 lambda_cap5 value: 46--0x7ffda914b038 out4 value: 47--0x7ffda914b038
 u: 22 lambda_cap5 value: 47--0x7ffda914b038 out4 value: 48--0x7ffda914b038
 u: 22 lambda_cap5 value: 48--0x7ffda914b038 out4 value: 49--0x7ffda914b038
 u: 22 lambda_cap5 value: 49--0x7ffda914b038
linux@alive:~/Documents/cpproject/pr1$ 

*/

//recursion process
unsigned long factorial(int a){
    if (a == 0){return 1;}
    return (a * (factorial(a-1)));
}

/********************************PROGRAM-START************************************/
int main(int argc, char const *argv[])
{
	//recursion of a function
    cout<<"Recursion of a function\n";
    //example of factorial n! = n(n-1)(n-2)...3,2,1
    unsigned int nx = 12;
    cout<<"Factorial of "<<nx<<"!: "<<factorial(nx)<<endl;
	
	//Lambda function: declaring and using it
	cout<<"\ncalling LAMBDA fnc1"<<endl;
	// compiled but not called
	// definition only
	[] () {
		cout<<"Lambda()\n\n\n";
	};

	cout<<"Calling LAMBDA fnc2"<<endl;
	// compiled and called successfully
	//definition and declaration
	auto lambda_func = []() {
		cout<<"Lambda Function()\n";
	};
	lambda_func(); // Lambda Function() called, DONE!!
	cout<<"lambda called, DONE\n";

	//Directing calling lambda function and printing out
	[] () {
		cout<<"lambda(), Hello\n";
	}();

	[] (double p1, double p2) {
		cout<<" (p1 + p2): "<<(p1+p2);
	}(10.4, 12.9);
	auto lambda_func1 = [] (double p1, double p2) {
		cout<<" (p1 + p2): "<<(p1+p2)<<" ";
	};
	lambda_func1(13.959, 75.7474);
	lambda_func1(55, 77);
	// assign value to parameter
	auto result = [] (double p1, double p2) {
		return (p1+p2);
	}(10.4, 12.9);
	cout<<"\n lambda result:"<<result;
	//directing print out lambda with parameter value
	cout<<" Direct lambda result print: "<<[] (double p1, double p2) {
		return (p1*p2);
	}(10.4, 12.9);
	// different assign value for lambda function
	auto lambda_func2 = [] (double l1, double l2) {
		return (l1+l2);
	};
	auto result1 = lambda_func2(7847, 988);
	auto result2 = lambda_func2(56, 49);
	cout<<" result1:"<<result1<<" result2:"<<result2;
	cout<<endl;
	//deduce the assign type of lambda
	cout<<"deduce the assign type of lambda\n";
	auto lambda_func3 = [] (double d1, double d2) -> int{
		return (d1+d2);
	};
	auto lambda_func4 = [] (double d1, double d2){
		return (d1+d2);
	};
	double g{4.8}, h{6.9};
	auto result3 = lambda_func3(g,h);
	auto result4 = lambda_func4(g,h);
	cout<<"result3: "<<result3<<" sizeof(result3): "<<sizeof(result3);
	cout<<" result4: "<<result4<<" sizeof(result4): "<<sizeof(result4)<<endl;
	//assign capture list of lambda function
	cout<<"assign capture list of lambda function\n";
	int w{24},z{24};
	//capturing the int value in lambda funciton to assigned lambda_cap1
	auto lambda_cap1 = [w,z]() {
		cout <<"get captured, w+z: "<<w+z<<" w: "<<w<<" z: "<<z;
	};
	lambda_cap1();
	//capture by value
	cout<<"\nCapture by value\n";
	auto lambda_cap2 = [w]() {
		cout<<" lambda_cap2 value: "<<w<<"--"<<&w;
	};
	for (size_t i = 0; i < 4; ++i){
		cout<<" out1 value: "<<w<<"--"<<&w<<endl;
		lambda_cap2();
		++w;
	}
	cout<<endl;
	//capture by reference
	cout<<"\nCapture by reference\n";
	auto lambda_cap3 = [&z]() {
		cout<<" lambda_cap2 value: "<<z<<"--"<<&z;
	};
	for (size_t i = 0; i < 4; ++i){
		cout<<" out2 value: "<<z<<"--"<<&z<<endl;
		lambda_cap3();
		++z;
	}
	cout<<endl;

	//capture all in context
	int u {18}, v{46};
	cout<<"\ncapture all in context: value\n";
	auto lambda_cap4 = [=]() {
		cout<<" v: "<<v<<" lambda_cap4 value: "<<u<<"--"<<&u;
	};
	for (size_t i = 0; i < 4; ++i){
		cout<<" out3 value: "<<u<<"--"<<&u<<endl;
		lambda_cap4();
		++u;
	}
	cout<<endl;
	//capture by reference
	cout<<"\nCapture all in context: reference\n";
	auto lambda_cap5 = [&]() {
		cout<<" u: "<<u<<" lambda_cap5 value: "<<v<<"--"<<&v;
	};
	for (size_t i = 0; i < 4; ++i){
		cout<<" out4 value: "<<v<<"--"<<&v<<endl;
		lambda_cap5();
		++v;
	}
	cout<<endl;
	return 0;
}