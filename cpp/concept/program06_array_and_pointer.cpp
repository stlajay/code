#include <iostream>
using namespace std;
/*
PROGRAM 006: ARRAY, POINTER AND REFERENCE

OUTPUT: 
linux@deb:~/Documents/cpproject/pr1$ ./a.out 
Array: declaring array and it's size
scores array size: 5 elements, sizeof(scores): 40 bytes, sizeof(scores[0]): 8 bytes
scores[0]: 21.4 scores[1]: 6.08 scores[2]: 34.7 scores[3]: 58.39 scores[4]: 4.008 
sum of scores: 124.578
range based for statement on array
67 80 112 array of characters
message1: c++ and element= 4
message2: Hello, world. I like C++!! and element= 27
letters: aeiou size is 6, new letters: abiou

POINTERS: declare and address
Null pointers: value, address aand size
integer4: 0 integer4 address: 0x7ffd01b7ef98 sizeof(integer4): 8
 character4:  character4address: 0x7ffd01b7efa8 sizeof(alphabet4): 8
 fractional4: 0 fractional4 address: 0x7ffd01b7ef80 sizeof(fractional4): 8
Data pointers and variable:
pointer-alphabet: A�0� address-alphabet: 0x7ffd01b7efb0 variable-alphabet1: A address-alphabet1 A�0� sizeof(alphabet1): 1
pointer-integer: 0x7ffd01b7ef94 address-integer: 0x7ffd01b7efa0 variable-integer1: 8 address-integer1 0x7ffd01b7ef94 sizeof(integer1): 4
pointer-fractional: 0x7ffd01b7ef78 address-fractional: 0x7ffd01b7ef88 variable-fractional1: 2.418 address-fractional1 0x7ffd01b7ef78 sizeof(fractional1): 8
changing value of initial pointer-integer: 0x7ffd01b7ef90
pointer to character: string lietrals
pointer-string literals: h address-string literals: 0x7ffd01b7ef70 value-string: helloworld!
allocate pointer to dynamic memory
dynamic value pointer_normal: 2134
direct intialize ptr: 44 address: 0x55cefce2c6c0 uniform initalize ptr1: 94 address: 0x55cefce2c6e0
new value to ptr: 5

dangling pointer examples
example1: initialize pointer
p2= 91
example2: deleted pointer
(before delete)p3= 76
example2: multiple pointer
value of p5= 12.456
value of p4= 12.456 - 0x55cefce2c720
warning: invalid pointer
Null poit safety
valid address p6= 0x55cefce2c720
dynamic arrays
Normal tempatures:
 temperature[0] 27.04'C  temperature[1] 30.1'C  temperature[2] 40.5'C  temperature[3] 70.2'C  temperature[4] 80.9'C
References: types and alias
real value of int: 25 float: 25.048 double: 456.001 char: C
reference value of int: 25 float: 25.048 double: 456.001 char: C

refernce and const values
c1= 234 ref_c1= 234 const refc1: 234
modified c1= 235 ref_c1= 235 const refc1: 235
linux@deb:~/Documents/cpproject/pr1$ 

*/
int main()
{
    // ARRAY
	cout<<"Array: declaring array and it's size\n";
	double scores[] {21.4, 6.08, 34.70, 58.39, 4.008}; //declaration
	cout<<"scores array size: "<<std::size(scores)<<" elements,"; //size of an array
	cout<<" sizeof(scores): "<<sizeof(scores)<<" bytes,"; // array
	cout<<" sizeof(scores[0]): "<<sizeof(scores[0])<<" bytes"<<endl; // array element
	for (size_t i {0}; i < 5; i++)
	{
		cout<<"scores["<<i<<"]: "<<scores[i]<<" ";
	}
	double sum {0};
	for (int i = 0; i < std::size(scores); i++) {
		sum += scores[i];
	}
	cout<<"\nsum of scores: "<<sum<<endl;
	cout<<"range based for statement on array\n";
	int class_numbers[] {'C', 'P', 'p'};
	for(auto range: class_numbers){
		cout<<range<<" ";
	}
	
	cout<<"array of characters\n";
	char message1[] {"c++"}, message2[] {"Hello, world. I like C++!!"}; // string literals with spaces
	cout<<"message1: "<<message1<<" and element= "<<std::size(message1)<<endl;
	cout<<"message2: "<<message2<<" and element= "<<std::size(message2)<<endl;
	// null character should be there, otherwise garbage value in char array
	char letters[6] = {'a','e','i','o','u', '\0'};
	cout<<"letters: "<<letters<<" size is "<<size(letters);
	letters[1] = 'b';// replaced with 'e' to 'b'
	cout<<", new letters: "<<letters<<endl;

	// POINTERS
	cout<<"\nPOINTERS: declare and address\n";
	char alphabet1 {'A'}, nullcharacter {'\0'}; // intitalize
	char *alphabet, *alphabet4{&nullcharacter};
	int* integer, *integer4{nullptr};
	int integer1 {8}, integer2 {4};
	double *fractional, *fractional4{nullptr};
	double fractional1 {2.418};
	cout<<"Null pointers: value, address aand size\ninteger4: "<<integer4<<" integer4 address: "<<&integer4<<" sizeof(integer4): "<<sizeof(integer4)<<endl;
	cout<<" character4: "<<alphabet4<<" character4address: "<<&alphabet4<<" sizeof(alphabet4): "<<sizeof(alphabet4)<<endl;
	cout<<" fractional4: "<<fractional4<<" fractional4 address: "<<&fractional4<<" sizeof(fractional4): "<<sizeof(fractional4)<<endl;
	alphabet = &alphabet1, integer = &integer1, fractional = &fractional1;
	cout<<"Data pointers and variable:\n";
	cout<<"pointer-alphabet: "<<alphabet<<" address-alphabet: "<<&alphabet<<" variable-alphabet1: "<<alphabet1<<" address-alphabet1 "<<&alphabet1<<" sizeof(alphabet1): "<<sizeof(alphabet1)<<endl;
	cout<<"pointer-integer: "<<integer<<" address-integer: "<<&integer<<" variable-integer1: "<<integer1<<" address-integer1 "<<&integer1<<" sizeof(integer1): "<<sizeof(integer1)<<endl;
	cout<<"pointer-fractional: "<<fractional<<" address-fractional: "<<&fractional<<" variable-fractional1: "<<fractional1<<" address-fractional1 "<<&fractional1<<" sizeof(fractional1): "<<sizeof(fractional1)<<endl;
	integer = &integer2;
	cout<<"changing value of initial pointer-integer: "<<integer<<endl;

	cout<<"pointer to character: string lietrals\n";
	const char *msg {"helloworld!"}; // cannot be modified, if one character interchanged
	cout<<"pointer-string literals: "<<*msg<<" address-string literals: "<<&msg<<" value-string: "<<msg<<endl;

	cout<<"allocate pointer to dynamic memory\n";
	int *pointer_normal {nullptr}; // initialize normal poiter on the stack memory
	pointer_normal = new int;// dynamically allocate space data type on the heap memory (additional memory)
	*pointer_normal = 213; // typing code into dynamically allocated memory
	cout<<"dynamic value pointer_normal: "<<*pointer_normal<<sizeof(*pointer_normal)<<endl;
	delete pointer_normal; // removing dynamically allocate memory allocation
	pointer_normal = nullptr; // return memory to OS, if print output(cout<<pointer_normal) : segmentation fault

	int *ptr {new int (44)}; // direct intialize
	int *ptr1 {new int {94} }; // uniform initalize
	cout<<"direct intialize ptr: "<<*ptr<<" address: "<<ptr<<" uniform initalize ptr1: "<<*ptr1<<" address: "<<ptr1<<endl;
	delete ptr, ptr1;
	ptr = nullptr;
	ptr1 = nullptr;
	ptr = new int(5); // reusing dynamic memory
	cout<<"new value to ptr: "<<*ptr<<endl;

	cout<<"\ndangling pointer examples\n";
	cout<<"example1: initialize pointer\n";
	int *p1 {};
	int *p2 {new int(91)};
	if (p2 != nullptr){ cout<<"p2= "<<*p2<<endl; }
	cout<<"example2: deleted pointer\n";
	int *p3 {new int(76)};
	cout<<"(before delete)p3= "<<*p3<<endl;
	delete p3;
	p3 = nullptr;
	if (p3 != nullptr) { cout<<"(after delete)p3= "<<*p3<<endl; }
	cout<<"example2: multiple pointer\n";
	float *p4 {new float(12.456)}; // master pointer
	float *p5 {p4};
	cout<<"value of p5= "<<*p5<<endl;
	if (p4 != nullptr) { cout<<"value of p4= "<<*p4<<" - "<<p4<<endl; }
	delete p4; // master pointer delete
	p4 = nullptr;
	if (p4 != nullptr) { cout<<"(after delete p4)value of p5= "<<*p5<<" - "<<p5<<endl; }
	else { cerr<<"warning: invalid pointer"<<endl; }

	/* Whan new opeator fails
	for (size_t i = 0; i < 1000; i++)
    {
        int *q = new(std::nothrow) int[10000000];
        if(q!=nullptr) { cout<<"allocated"; }
        else { cout<<"allocated fail"; }
    }
	// memory leaks
	int *p7 {new int(89)};
	int number (98);
	p7 = &number;
	*/
	cout<<"Null poit safety"<<endl;
	int *p6{};
	p6 = new int(8);
	if(!(p6==nullptr)){cout<<"valid address p6= "<<p6<<endl;}
	else {cout<<"invalid address p6"<<endl;}
	delete p6;
	p6 = nullptr;

	cout<<"dynamic arrays allocation\n";
	cout<<"Normal tempatures:\n";
	size_t size(5);
    double *temperature = new double[size] {27.04, 30.10, 40.50, 70.20, 80.90};
    for (int i = 0; i < size; i++)
    {
        cout<<" temperature["<<i<<"] "<<temperature[i]<<"'C ";
    }
    cout<<endl;
    delete[] temperature;
    temperature = nullptr;

	// REFERENCES: real data type alias
	cout<<"\nReferences: types and alias\n";
	char char_v= 'C';
	int int_v {25};
	float float_v {25.048};
	double double_v {456.000987};
	// reference value
	char& char_r = char_v;
	int& ref_int =int_v;
	float& ref_float = float_v;
	double& ref_double = double_v;
	cout<<"real value of int: "<<int_v<<" float: "<<float_v<<" double: "<<double_v<<" char: "<<char_v<<endl; 
	cout<<"reference value of int: "<<ref_int<<" float: "<<ref_float<<" double: "<<ref_double<<" char: "<<char_r<<endl; //same ouput

	cout<<"\nrefernce and const values\n";
	int c1 {234};
	int& ref_c1 {c1};
	const int& cons_ref_c1{c1};
	cout<<"c1= "<<c1<<" ref_c1= "<<ref_c1<<" const refc1: "<<cons_ref_c1<<endl;
	ref_c1++;
	cout<<"modified c1= "<<c1<<" ref_c1= "<<ref_c1<<" const refc1: "<<cons_ref_c1<<endl;

	return 0;
}