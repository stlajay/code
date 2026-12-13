#include <iostream>
#include <string>
#include <cmath>
using namespace std;

//HEADER: function acroos multiple file: preporocessor and linker
#include "program08_arithmetic.h" //preporocessor
#include "program08_operation.h" // preporocessor


/* PROGRAM 008: FUNCTIONS

OUTPUT:
linux@alive:~/Documents/cpproject/pr1$ g++ program08.cpp program08A.cpp program08B.cpp 
linux@alive:~/Documents/cpproject/pr1$ ./a.out 
Your age is 16. What you want do before you turn 18 Years old in just after 2 years?
Your age is 20. Get enrolment in University
Your maximun enrolment score: 92 out of 100
Hello there! I am John, an new student at your University
My enrolment number is 42A

Plaing:understaing function from parameter to return-type process
Outside Function, before increment: pipe1 2.4L pipe2 5.5
Inside Function, before increment: filling pipe1 2.4 L pipe2 5.5
Inside Function, after increment: filled pipe1 3.4 L pipe2 6.5
Outside Function, after increment: pipe1 2.4 L pipe2 5.5
result of <Inside Function, after increment> but in int_main: 22.1

function declaration and definition
maximum(4,9): 9
minimum(4,9): 4

function across multiple file: preporocessor and linker
Sum:80 difference:36 product:576 divide:12.1215 modulus:7

PASS BY VALUE: function
Before graduating, the age is: 20 &age: 0x7ffce3bafa1c
your age is 24 years old. &age: 0x7ffce3baf8cc
After graduating, the age is: 20 &age: 0x7ffce3bafa1c

PASS BY POINTER: function
before- *age:20 &age: 0x7ffce3bafa1c
Now your age is 21 &age: 0x7ffce3baf8c8 &*age: 0x7ffce3bafa1c
 after- *age:21 &age: 0x7ffce3bafa1c

PASS BY REFERENCE: function
before- age:21 &age: 0x7ffce3bafa1c
Now your age is 22 &age: 0x7ffce3bafa1c
 after- age:22 &age: 0x7ffce3bafa1c


GETTING OUT OF THE FUNCTION:
input and output parameter
String case
St1- Programming size:11 st2- Language size:8
maximum string: Programming
Int case
int1:78 int2:95 max_int:95
Double case
double1:46.0098 double2:78.4005 max_int:78.4005
returning output function
For integer
inside func, &result: 0x7ffce3baf8c8
outside func, &result: 0x7ffce3baf998 result: 1.00845
For string
inside func, &result: 0x7ffce3bafa80
outside func, &result: 0x7ffce3baf970 result: C++ Programming Language


FUNCIION OVERLOADING: EXECUTION
 Int overload called  add value:8
 Double overload called  div value:0.390805
 int-Double overload called  max value:8.7
 Double-Int overload called  min value:2
 Double-Int-float overload called  exp value:663.4 
 string_view overload called text value:Python
linux@alive:~/Documents/cpproject/pr1$ 

*/

//function that takes single parameter and doesn't give back result explicity
void enroll(int age) {
	if (age >= 18) { cout<<"Your age is "<<age<<". Get enrolment in University"<<endl; }
	else { cout<<"Your age is "<<age<<". What you want do before you turn 18 Years old in just after "<<18-age<<" years?"<<endl; }
	return;
}
//function that takes multiple parameter and returns result computation
int enrollment_score(int c, int d) {
	if (c>d){return c;}
	else {return d;}
}
//function that dosn't takes parameter and returns nothing
void got_admitted() {
	cout<<"Hello there! I am John, an new student at your University"<<endl;
	return; //could be omited reutrn statement in function void
}
//function that no takes parameter and returns something
string enrolment_number(){
	return "My enrolment number is 42A";
}
/*parameter passing, local vairable from int-main local scope of function
function argument copies created inside function and passed it
*/
double tank(double a, double b){
    cout<<"Inside Function, before increment: filling pipe1 "<<a<<" L pipe2 "<< b<<endl;
    double result_p = ((++a)*(++b));
    cout<<"Inside Function, after increment: filled pipe1 "<<a<<" L pipe2 "<< b<<endl;
    return result_p; //filling_tank
}
//function declaration (prototype) which doesn't include retrn type.
int maxvalue(int b1, int b2); // Here are different parameter but in below 
int minvalue(int d1, int d2); // definition any parameter can be passed

//function declatration: PASS BY VALUE
void myage(int age){
	age+=4;
	cout<<"your age is "<<age<<" years old."<<" &age: "<<&age<<endl;
}
//function declatration: PASS BY POINTER
void sayage(int *age1){
	++(*age1);
	cout<<"Now your age is "<<*age1<<" &age: "<<&age1<<" &*age: "<<&*age1<<endl;
}
//function declatration: PASS BY REFERENCE
void say_age(int &age2){
	++age2;
	cout<<"Now your age is "<<age2<<" &age: "<<&age2<<endl;
}

//GETTING OUT OF THE FUNCTION: input and output parameter
void max_string(const string& ip1, const string ip2, string& op){
	if (ip1>ip2) { op=ip1; }
	else { op=ip2; }
}
void max_int(int ip1, int ip2, int &op){
	if (ip1>ip2) { op=ip1; }
	else { op=ip2; }
}
void max_double(double ip1, double ip2, double *op){
	if (ip1>ip2) { *op=ip1; }
	else { *op=ip2; }
}
//GETTING OUT OF THE FUNCTION: returning output function
double power (double b, double e){
	double result_pow = pow(b,e);
	cout<<"inside func, &result: "<<&result_pow<<endl;
	return result_pow;
}
string add_string(string str1, string str2){
	string result_str = str1 + str2;
	cout<<"inside func, &result: "<<&result_str<<endl;
	return result_str;
}

//Function Overloading: DECLATRATION *************************/
int add_more(int a, int b){
	cout<<"\n Int overload called ";
	return a+b;
}

double add_more (double a, double b){
	cout<<"\n Double overload called ";
	return a/b;
}

double add_more (int a, double b){
	cout<<"\n int-Double overload called ";
	return (a>b)? a:b;
}
double add_more (double a, int b){
	cout<<"\n Double-Int overload called ";
	return (a<b)? a:b;
}
double add_more (double a, int b, float c, long d){
	cout<<"\n Double-Int-float overload called ";
	return a*d-c+b*a;
}
string_view add_more (string_view a, string_view b) {
	cout<<" \n string_view overload called";
	return (a>b)? a:b;
}

/********************************PROGRAM-START************************************/
int main()
{
	//function: parameter and return
	enroll(16);
	enroll(20);
	int score = enrollment_score(80, 92);
	cout<<"Your maximun enrolment score: "<<score<<" out of 100"<<endl;
	got_admitted();
	string regis = enrolment_number();
	cout<<regis<<endl;

	//understaing function from parameter to return type process
	cout<<"\nPlaing:understaing function from parameter to return-type process\n";
	double pipe1{2.4}, pipe2{5.5};
    cout<<"Outside Function, before increment: pipe1 "<<pipe1<<"L pipe2 "<<pipe2<<endl;
    double filling_tank = tank(pipe1, pipe2);
    cout<<"Outside Function, after increment: pipe1 "<<pipe1<<" L pipe2 "<<pipe2<<endl;
	cout<<"result of <Inside Function, after increment> but in int_main: "<<filling_tank<<endl;

	//function declaration and definition
	cout<<"\nfunction declaration and definition\n";
	int a1{4}, a2 {9};
	int max_result = maxvalue(a1, a2);
	cout<<"maximum("<<a1<<","<<a2<<"): "<<maxvalue(a1,a2)<<endl;
	cout<<"minimum("<<a1<<","<<a2<<"): "<<minvalue(a1,a2)<<endl;

	//COMPILATION: function across multiple file: preporocessor and linker
	cout<<"\nfunction across multiple file: preporocessor and linker\n";
	double f1 {48}, f2{12}, f7(20);
	float f3 {85.094}, f4 {7.02008};
	int f5 (123), f6 {29};
	double add1 = summation(f1, f2, f7);
	double sub = difference(f1, f2);
	double mul = product(f1, f2);
	float div = divisor(f3, f4);
	int mod = remainder(f5, f6);
	cout<<"Sum:"<<add1<<" difference:"<<sub<<" product:"<<mul<<" divide:"<<div<<" modulus:"<<mod<<endl;

	//PASS BY VALUE: function
	cout<<"\nPASS BY VALUE: function\n";
	int age{20}; //local variable
	cout<<"Before graduating, the age is: "<<age<<" &age: "<<&age<<endl;
	myage(age); //argument
	cout<<"After graduating, the age is: "<<age<<" &age: "<<&age<<endl;
	//PASS BY POINTER: function
	cout<<"\nPASS BY POINTER: function\n";
	cout<<"before- *age:"<<age<<" &age: "<<&age<<endl;
	sayage(&age);
	cout<<" after- *age:"<<age<<" &age: "<<&age<<endl;
	//PASS BY REFERENCE: function
	cout<<"\nPASS BY REFERENCE: function\n";
	cout<<"before- age:"<<age<<" &age: "<<&age<<endl;
	say_age(age);
	cout<<" after- age:"<<age<<" &age: "<<&age<<endl;


	//GETTING OUT OF THE FUNCTION, string case
	cout<<"\n\nGETTING OUT OF THE FUNCTION:\ninput and output parameter\nString case\n";
	string o_str, string1{"Programming"}, string2{"Language"};
	cout<<"St1- "<<string1<<" size:"<<string1.length()<<" st2- "<<string2<<" size:"<<string2.size()<<endl;
	max_string(string1, string2, o_str);
	cout<<"maximum string: "<<o_str<<endl;
	//int case
	cout<<"Int case"<<endl;
	int o_int, int_i1{78}, int_i2{95};
	max_int(int_i1,int_i2,o_int);
	cout<<"int1:"<<int_i1<<" int2:"<<int_i2<<" max_int:"<<o_int<<endl;
	//double case
	cout<<"Double case"<<endl;
	double op_double, double_d1{46.0098}, double_d2{78.40048};
	max_double(double_d1,double_d2,&op_double);
	cout<<"double1:"<<double_d1<<" double2:"<<double_d2<<" max_int:"<<op_double<<endl;
	//returning output function
	//integer
	cout<<"returning output function\nFor integer\n";
	double double_base{8.2}, double_exponent{0.004}, result_pow;
	result_pow = power(double_base, double_exponent);
	cout<<"outside func, &result: "<<&result_pow<<" result: "<<result_pow<<endl;
	//character
	cout<<"For string\n";
	string result_str, string3{"C++ Programming "}, string4{"Language"};
	result_str = add_string(string3, string4);
	cout<<"outside func, &result: "<<&result_str<<" result: "<<result_str<<endl;

	////Function Overloading: COMPILATION
	int x{6}, y {2};
	double p{3.4}, q{8.7};
	float f{23.9};
	long l{77};
	cout<<"\n\nFUNCIION OVERLOADING: EXECUTION";
	int add = add_more(x,y);
	cout<<" add value:"<<add;
	double divd = add_more(p,q);
	cout<<" div value:"<<divd;
	double max = add_more(x,q);
	cout<<" max value:"<<max;
	double min = add_more(p,y);
	cout<<" min value:"<<min;
	double exp = add_more(q,y,f,l);
	cout<<" exp value:"<<exp;
	string s1{"C++"}, s2{"Python"};
	string_view text = add_more(s1, s2);
	cout<<" text value:"<<text<<endl;

	return 0;
}
/********************************PROGRAM-END*************************************/

//function definition
int maxvalue(int b1, int b2){
	if(b1>b2){return b1;}
	else{return b2;}
}
int minvalue(int b1, int b2){
	if(b1<b2){return b1;}
	else{return b2;}
}