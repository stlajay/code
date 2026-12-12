#include <iostream>
#include <iomanip>
#include <ios>
#include <limits>
#include <cmath>
using namespace std;
/*
PROGRAM 004: PRECEDENCE AND ASSOCIAVITY OF DATA OPERATION

OUTPUT:
linux@alive:~/Documents/cpproject/pr1$ ./a.out 
Precedency example
P1 133 P2 68 P3 34 P4 157 P5 51

post++ incrementing pvalue: 4 pvalue=5 post-- decrementing qvalue: 4 qvalue=3
rvalue=9 ++pre incrementing rvalue: 10 svalue=9 --pre decrementing svalue: 8

compound operators
add a1=-7subt a2=-1.9 multiply a3=-72 div a4=0.883333 mod a6 9

relational operators examples
a=75 b=63 c=12 d=9 e=21 f=-7
 a less than b: false
 c less than or equal to d: false
 c greater than d: true
 a greater than or equal to b: true
 a1 equal to f: false
 a not equal to e: true

logical opertors
a_logic:true b_logic:true c_logic:false
a_logic AND c_logic: false
a_logic OR c_logic: true
a_logic OR c_logic AND b_logic: true
NOT b_logic: false
!(a>b)&&(c<d)||(a!=e) value is:false

numeric limit range for boolean: false to true
numeric limit range for char: � to 
numeric limit range for short: -32768 to 32767
numeric limit range for unsigned short: 0 to 65535
numeric limit range for int: -2147483648 to 2147483647
numeric limit range for unsigned int: 0 to 4294967295
numeric limit range for long: -9223372036854775808 to 9223372036854775807
numeric limit range for float: 1.17549e-38 to 3.40282e+38
numeric limit range for float: 1.17549e-38 to 3.40282e+38
numeric limit range for long double: 3.3621e-4932 to 1.18973e+4932

math functions
wieght rounded to flour func 8, ceil func 9 and absolute func 8.639
absolute function of savings 9000
power of 12 of -30.000578704 exponential of 1 2.71828 log of 2.7180.999896 sqaure root of 11-3.31662 round of 3.493

weird integral types
sizes of var1= 2 var2= 2 var3= 1 var4= 1
values of var1= 10 var2= 20 var3=  var4= (
display res1: 30 and res2: 70
display sizeof res1: 4 and res2: 4

OUTPUT FORMATTING
DATA 1: normal
FIRSTNAMELASTNAMEAGE
XiWang61
TysonReco13
TamaLi21

DATA 1: formatting
FIRSTNAME  LASTNAME   AGE
   Xi      Wang        61
Tyson      Reco        13
 Tama        Li        21

DATA 2: formatting and filling with special character
FIRSTNAME  LASTNAME   AGE
---Xi------Wang--------61
Tyson------Reco--------13
-Tama--------Li--------21

---bool1: true bool2: false
bool1: 1 bool2: 0

show - or + ve sign 
 sign1: -8 sign2: +7
do not show - or + ve sign 
 sign1: -8 sign2: 7

Positive number
decimal:847326 octal: 03166736 hexadecimal: 0xcedde
Negative number
decimal:-72659 octal: 037777562055 hexadecimal: 0XFFFEE42D
Double variable number
decimal:9245.08 octal: 9245.08 hexadecimal: 9245.08
double values (default)
d1= 3.14159 d2= 9513 d3= 1.34E-12
precision of 5 on d1:3.1416
precision of 15 on d1:3.14159265358979
double values (fixed)
d1= 3.141592653589793 d2= 9513.000000000000000 d3= 0.000000000001340
linux@alive:~/Documents/cpproject/pr1$ 

*/
int main(int argc, char const *argv[])
{
	int a {75}, b {63}, c{12}, d{9}, e{21}, f{-7}, a6 {100};

	// precedency example
	int p1 = a+b-c*d/e%f, p2 = a-b*c/d%e+f, p3 = a*b/c%d+e-f, p4 = a/b%c+d-e*f, p5 = a%b+c-d*e/f;
	cout<<"Precedency example\nP1 "<<p1<<" P2 "<<p2<<" P3 "<<p3<<" P4 "<<p4<<" P5 "<<p5<<"\n\n";
	
	// postfix and prefix example of +, -
	int pvalue {4}, qvalue{4}, rvalue {9}, svalue {9};
	cout<<"post++ incrementing pvalue: "<<pvalue++<<" pvalue="<<pvalue;
	cout<<" post-- decrementing qvalue: "<<qvalue--<<" qvalue="<<qvalue<<endl;
	cout<<"rvalue="<<rvalue<<" ++pre incrementing rvalue: "<<++rvalue;
	cout<<" svalue="<<svalue<<" --pre decrementing svalue: "<<--svalue<<"\n\n";

	//compound operators: +,-,*,/,% with = combine
	float a1 {}, a2{3.1}, a3{-9.0}, a4{5.3};
	a1 += -7.0;
	a2 -= 5;
	a3 *= 8;
	a4 /= 6;
	a6 %= 13;
	cout<<"compound operators\nadd a1="<<a1<<"subt a2="<<a2<<" multiply a3="<<a3<<" div a4="<<a4<<" mod a6 "<<a6<<endl;

	// relational operators examples <, >, =<, =>
	std:;cout<<boolalpha<<std::endl;
	cout<<"relational operators examples\na="<<a<<" b="<<b<<" c="<<c<<" d="<<d<<" e="<<e<<" f="<<f<<endl;
	cout<<" a less than b: "<<(a<b)<<endl;
	cout<<" c less than or equal to d: "<<(c<=d)<<endl;
	cout<<" c greater than d: "<<(c>d)<<endl;
	cout<<" a greater than or equal to b: "<<(a>=b)<<endl;
	cout<<" a1 equal to f: "<<(a==b)<<endl;
	cout<<" a not equal to e: "<<(a!=e)<<"\n\n";

	//logical opertors: OR- ||, AND- &&, NOT- !
	bool a_logic {true}, b_logic {true}, c_logic {false};
	cout<<"logical opertors\na_logic:"<<a_logic<<" b_logic:"<<b_logic<<" c_logic:"<<c_logic<<endl;
	cout<<"a_logic AND c_logic: "<<(a_logic&&c_logic)<<endl;
	cout<<"a_logic OR c_logic: "<<(a_logic||c_logic)<<endl;
	cout<<"a_logic OR c_logic AND b_logic: "<<(a_logic||c_logic&&b_logic)<<endl;
	cout<<"NOT b_logic: "<<(!b_logic)<<endl;
	cout<<"!(a>b)&&(c<d)||(a!=e) value is:"<<!(a>b)&&(c<d)||(a!=e);
	cout<<endl<<endl;

	//NUMERIC LIMITS #include<limits> on int, short, float, unsigned etc ..
	std::cout<<"numeric limit range for boolean: "<<std::numeric_limits<bool>::min()<<" to "<<std::numeric_limits<bool>::max()<<std::endl;
	std::cout<<"numeric limit range for char: "<<std::numeric_limits<char>::min()<<" to "<<std::numeric_limits<char>::max()<<std::endl;
	std::cout<<"numeric limit range for short: "<<std::numeric_limits<short>::min()<<" to "<<std::numeric_limits<short>::max()<<std::endl;
	std::cout<<"numeric limit range for unsigned short: "<<std::numeric_limits<unsigned short>::min()<<" to "<<std::numeric_limits<unsigned short>::max()<<std::endl;
	std::cout<<"numeric limit range for int: "<<std::numeric_limits<int>::min()<<" to "<<std::numeric_limits<int>::max()<<std::endl;
	std::cout<<"numeric limit range for unsigned int: "<<std::numeric_limits<unsigned int>::min()<<" to "<<std::numeric_limits<unsigned int>::max()<<std::endl;
	std::cout<<"numeric limit range for long: "<<std::numeric_limits<long>::min()<<" to "<<std::numeric_limits<long>::max()<<std::endl;
	std::cout<<"numeric limit range for float: "<<std::numeric_limits<float>::min()<<" to "<<std::numeric_limits<float>::max()<<std::endl;
	std::cout<<"numeric limit range for float: "<<std::numeric_limits<float>::min()<<" to "<<std::numeric_limits<float>::max()<<std::endl;
	std::cout<<"numeric limit range for long double: "<<std::numeric_limits<long double>::min()<<" to "<<std::numeric_limits<long double>::max()<<std::endl;

	//MATH FUNCTIONS #include<cmath>
	double weight {8.639}, saving {-9000};
	cout<<"\nmath functions\nwieght rounded to flour func "<<floor(weight)<<", ceil func "<<ceil(weight)<<" and absolute func "<<abs(weight)<<endl;
	cout<<"absolute function of savings "<<abs(saving)<<endl;
	cout<<"power of 12 of -3"<<pow(12, -3)<<" exponential of 1 "<<exp(1)<<" log of 2.718"<<log(2.718)<<" sqaure root of 11-"<<sqrt(11)<<" round of 3.49"<<round(3.49)<<endl;

	//WEIRD INTEGRAL TYPES
	cout<<"\nweird integral types\n";
	short int var1 {10}, var2 {20};
	char var3 {30}, var4 {40};
	cout<<"sizes of var1= "<<sizeof(var1)<<" var2= "<<sizeof(var2)<<" var3= "<<sizeof(var3)<<" var4= "<<sizeof(var4)<<endl;
	cout<<"values of var1= "<<var1<<" var2= "<<var2<<" var3= "<<var3<<" var4= "<<var4<<endl;
	auto res1 = var1+var2;
	auto res2 = var3+var4;
	cout<<"display res1: "<<res1<<" and res2: "<<res2<<endl;
	cout<<"display sizeof res1: "<<sizeof(res1)<<" and res2: "<<sizeof(res2)<<endl;

	//OUTPUT FORMATTING WITH libraries <ios> and <iomainip>
	cout<<"\nOUTPUT FORMATTING\nDATA 1: normal"<<endl;
	//normal or no formatting
	cout<<"FIRSTNAME"<<"LASTNAME"<<"AGE"<<endl;
	cout<<"Xi"<<"Wang"<<"61"<<endl;
	cout<<"Tyson"<<"Reco"<<"13"<<endl;
	cout<<"Tama"<<"Li"<<"21"<<endl<<endl;

	cout<<"DATA 1: formatting"<<endl;
	//formatting output
	cout<<setw(5)<<"FIRSTNAME"<<setw(10)<<"LASTNAME"<<setw(6)<<"AGE"<<setw(10)<<endl;
	cout<<setw(5)<<"Xi"<<setw(10)<<"Wang"<<setw(10)<<"61"<<setw(10)<<endl;
	cout<<setw(5)<<"Tyson"<<setw(10)<<"Reco"<<setw(10)<<"13"<<setw(10)<<endl;
	cout<<setw(5)<<"Tama"<<setw(10)<<"Li"<<setw(10)<<"21"<<setw(10)<<endl<<endl;

	cout<<"DATA 2: formatting and filling with special character"<<endl;
	//formatting output and filling
	cout<<setw(5)<<"FIRSTNAME"<<setw(10)<<"LASTNAME"<<setw(6)<<"AGE"<<setw(10)<<endl;
	cout<<setfill('-');
	cout<<setw(5)<<"Xi"<<setw(10)<<"Wang"<<setw(10)<<"61"<<setw(10)<<endl;
	cout<<setw(5)<<"Tyson"<<setw(10)<<"Reco"<<setw(10)<<"13"<<setw(10)<<endl;
	cout<<setw(5)<<"Tama"<<setw(10)<<"Li"<<setw(10)<<"21"<<setw(10)<<endl;
	
	// boolean and no boolean output value
	std::cout<<std::endl;
	std::cout<<std::boolalpha;
	bool bool1 {true}, bool2 {false};
	cout<<"bool1: "<<bool1;
	cout<<" bool2: "<<bool2;
	std::cout<<std::endl;
	std::cout<<std::noboolalpha;
	cout<<"bool1: "<<bool1;
	cout<<" bool2: "<<bool2<<endl;

	//showing +ve and -ve sign of numbers
	int sign1=-8, sign2=7;
	std::cout<<std::endl;
	std::cout<<std::showpos;
	cout<<"show - or + ve sign \n sign1: "<<sign1<<" sign2: "<<sign2;
	std::cout<<std::endl;
	std::cout<<std::noshowpos;
	cout<<"do not show - or + ve sign \n sign1: "<<sign1<<" sign2: "<<sign2<<endl<<endl;

	//decimal std::dec, octal std::oct and hezadecimal std::hex on +ve, -ve and double variable numbers
	int positive_num {847326}, negative_num{-72659};
	double var_double{9245.076};
	std::cout<<std::showbase; //showing +ve and -ve base of a numbers
	cout<<"Positive number\ndecimal:"<<std::dec<<positive_num<<" octal: "<<std::oct<<positive_num<<" hexadecimal: "<<std::hex<<positive_num<<endl;
	std::cout<<std::uppercase; // output number in uppercase like in octal and hexadecimal
	cout<<"Negative number\ndecimal:"<<std::dec<<negative_num<<" octal: "<<std::oct<<negative_num<<" hexadecimal: "<<std::hex<<negative_num<<endl;
	cout<<"Double variable number\ndecimal:"<<std::dec<<var_double<<" octal: "<<std::oct<<var_double<<" hexadecimal: "<<std::hex<<var_double<<endl;

	//fixed value and scientific notation of large number
	double d1 {3.1415926535897932384626}, d2 {9513.000000000}, d3 {1.34e-12};
	cout<<"double values (default)"<<endl;
	//std::cout<<std::scientific; //no fixed value but adding scientifc notation function
	cout<<"d1= "<<d1<<" d2= "<<d2<<" d3= "<<d3<<endl;
	//precision of a floating point number
	std::cout<<std::setprecision(5);
	cout<<"precision of 5 on d1:"<<d1;
	std::cout<<std::setprecision(15);
	cout<<"\nprecision of 15 on d1:"<<d1;
	cout<<"\ndouble values (fixed)"<<endl;
	std::cout<<std::fixed; //no fixed value but adding scientifc notation function
	cout<<"d1= "<<d1<<" d2= "<<d2<<" d3= "<<d3<<endl;

	return 0;
}