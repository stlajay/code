#include <iostream>
#include <iomanip> //floatingpoint
#include <typeinfo>
using namespace std;
/*
PROGRAM 003: DATA TYPES AND ITS ILLUSTRATIONS

OUTPUT:
linux@alive~/Documents/cpproject/pr1$ g++ program03.cpp
linux@alive~/Documents/cpproject/pr1$ ./a.out 
Functional initialise 12 Normal  initialise 4 Assignment initialise124
value of short type
short -32720 Size1=2 signed short 9345 size2=2
signed short int -418 Size1=2 unsigned short int 268 size2=2
value of int type
int 468 Size1=4 signed int -400 size2=4
signed int -400 Size1=4 unsigned int 468 size2=4
value of long type
long 100 Size1=8 long int 46 size2=8
signed long 89 Size1=8 signed long int -9698 size2=8
 unsigned long int 968 size2=8
value of twice long type
long long 100 Size1=8 long long int 46 size2=8
signed long long 8900 Size1=8 signed long long int -740098 size2=8
 unsigned long long int 2346 size2=8
float size 4 double size 8 long double size 16
float number 1.1234568357467651367 double number 1.1234567890123456912 long double number 1.1234567890123456789
Double numbers a: 1923446784 b: 19234.876000000000204 c: 1924000000 d: 3.4980000000000000877e-19 e: 9.8359999999999995348e-09 -ve infinity: -inf +ve infinity: inf
start walking, traffic green shown
character1 a character1 size: 1 character2 ?
type1: i size1: 4 type2: c size2: 1 type3: d size3: 8 type4: f size4: 4 type5: e size5: 1 6type6: j size6: 4 type7: x size7: 8 type8: m size8: 8 type9: m size9: 8
linux@alive~/Documents/cpproject/pr1$

*/
int main(int argc, char const *argv[])
{
	int apple_count(12); // curved braces initialise
	int orange_count{4}; // curly barces initialise
	int grapes_count = 124; // assignment initialise
	cout<<"Functional initialise "<<apple_count<<" Normal  initialise "<<orange_count<<" Assignment initialise"<<grapes_count<<endl;

	// DECIMAL NUMBER TYPES: short, int, long
	short var_short {-32720}; // 2 bytes
	short int short_int {468};
	signed short signed_short {9345};
	signed short int signed_short_int {-418};
	unsigned short int unsigned_short_int {268};
	
	int var_int {468}; // 4 bytes
	signed var_signed {99};
	signed int signed_int {-400};
	unsigned int unsigned_int {468};

	long var_long {100}; // 4 or 8 bytes
	long int long_int {46};
	signed long signed_long {89};
	signed long int signed_long_int {-9698};
	unsigned long int unsigned_long_int {968};

	long long var_longlong {100}; // 8 bytes
	long long int longlong_int {46};
	signed long long signed_longlong {8900};
	signed long long int signed_longlong_int {-740098};
	unsigned long long int unsigned_longlong_int {2346};

	cout<<"value of short type"<<endl;
	cout<<"short "<<var_short<<" Size1="<<sizeof(var_short)<<" signed short "<<signed_short<<" size2="<<sizeof(signed_short)<<endl;
	cout<<"signed short int "<<signed_short_int<<" Size1="<<sizeof(signed_short_int)<<" unsigned short int "<<unsigned_short_int<<" size2="<<sizeof(unsigned_short_int)<<endl;

	cout<<"value of int type"<<endl;
	cout<<"int "<<var_int<<" Size1="<<sizeof(var_int)<<" signed int "<<signed_int<<" size2="<<sizeof(signed_int)<<endl;
	cout<<"signed int "<<signed_int<<" Size1="<<sizeof(signed_int)<<" unsigned int "<<unsigned_int<<" size2="<<sizeof(unsigned_int)<<endl;
	
	cout<<"value of long type"<<endl;
	cout<<"long "<<var_long<<" Size1="<<sizeof(var_long)<<" long int "<<long_int<<" size2="<<sizeof(long_int)<<endl;
	cout<<"signed long "<<signed_long<<" Size1="<<sizeof(signed_long)<<" signed long int "<<signed_long_int<<" size2="<<sizeof(signed_long_int)<<endl;
	cout<<" unsigned long int "<<unsigned_long_int<<" size2="<<sizeof(unsigned_long_int)<<endl;

	cout<<"value of twice long type"<<endl;
	cout<<"long long "<<var_longlong<<" Size1="<<sizeof(var_longlong)<<" long long int "<<longlong_int<<" size2="<<sizeof(longlong_int)<<endl;
	cout<<"signed long long "<<signed_longlong<<" Size1="<<sizeof(signed_longlong)<<" signed long long int "<<signed_longlong_int<<" size2="<<sizeof(signed_longlong_int)<<endl;
	cout<<" unsigned long long int "<<unsigned_longlong_int<<" size2="<<sizeof(unsigned_longlong_int)<<endl;

	// FRACTIONAL NUMBER TYPES: float, double, long-double
	float var_float{1.12345678901234567890f}; // holds 7 digits
	double var_double {1.12345678901234567890}; // holds 15 digits
	long double var_longdouble {1.12345678901234567890L}; // holds more than 15 digits
	cout<<"float size "<<sizeof(var_float)<<" double size "<<sizeof(var_double)<<" long double size "<<sizeof(var_longdouble)<<endl;
	std::cout << std::setprecision(20);
	cout<<"float number "<<var_float<<" double number "<<var_double<<" long double number "<<var_longdouble<<endl;

	double var1_double {1923446784}, var2_double {1.9234876e4}, var3_double {1.924e9}, var4_double {3.498e-19}, var5_double {0.000000009836}, var6_double {-8.002}, var7_double{}, var8_double{2.0};
	cout<<"Double numbers a: "<<var1_double<<" b: "<<var2_double<<" c: "<<var3_double<<" d: "<<var4_double<<" e: "<<var5_double<<" -ve infinity: "<<var6_double/var7_double<<" +ve infinity: "<<var8_double/var7_double<<endl;

	// BOOLEAN have two state '0' and '1'
	bool traffic_red {true}, traffic_green {false};
	if(traffic_red == false) {cout<<"stop, traffic turn redlight";}
	else {cout<<"start walking, traffic green shown";}

	// Characters: ASCII 0 - 'NULL' TO ASCII 127 - 'DELETE KEY'
	char ch1 {'a'}, ch2 {'?'}; // holds one byte only
	cout<<"\ncharacter1 "<<ch1<<" character1 size: "<<sizeof(ch1)<<" character2 "<<ch2<<endl;

	// AUTO KEYWORD
	auto var1_auto {8};
	auto var2_auto {'o'};
	auto var3_auto {1.34};
	auto var4_auto {0.12f};
	auto var5_auto {2.89l};
	auto var6_auto {234u};
	auto var7_auto {12ll};
	auto var8_auto {12ul};
	auto var9_auto {true};
	cout<<"type1: "<<typeid(var1_auto).name()<<" size1: "<<sizeof(var1_auto);
	cout<<"type2: "<<typeid(var2_auto).name()<<" size2: "<<sizeof(var2_auto);
	cout<<"type3: "<<typeid(var3_auto).name()<<" size3: "<<sizeof(var3_auto);
	cout<<"type4: "<<typeid(var4_auto).name()<<" size4: "<<sizeof(var4_auto);
	cout<<"type5: "<<typeid(var5_auto).name()<<" size5: "<<sizeof(var5_auto);
	cout<<"type6: "<<typeid(var6_auto).name()<<" size6: "<<sizeof(var6_auto);
	cout<<"type7: "<<typeid(var7_auto).name()<<" size7: "<<sizeof(var7_auto);
	cout<<"type8: "<<typeid(var8_auto).name()<<" size8: "<<sizeof(var8_auto);
	cout<<"type9: "<<typeid(var8_auto).name()<<" size9: "<<sizeof(var8_auto)<<endl;
	return 0;
}