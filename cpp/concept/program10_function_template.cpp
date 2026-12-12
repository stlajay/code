#include <iostream>
#include <string>
#include <cstring> //for template spcialization
using namespace std;

/*
PROGRAM 010: FUNCTION TEMPLATES

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program10.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
example: inline keyword with function
Cube length:5 and it's cube_volume(side) is 8

trying out function template
maximum(int): 6
maximum(double): 34.5
maximum(string): World
pointer address by function template
px address:0x7ffea2e111fc py address:0x7ffea2e111f8maximum(int*): 0x7ffea2e111fc

type deduction and explicit arguments
max1<int>: 24 max2<double>: 34.5
type parameter by reference
inside - &c: 0x7ffea2e11250
outside - &c: 0x7ffea2e11250
maximum by refernce: 34.5
outside1 - &c: 0x7ffea2e11250

template specialization
str value: wild
linux@alive:~/Documents/cpp/program1$ 

*/

// example inline keyword with function
inline double cube (double a){
    return a*a*a;
}

//Template: trying out function template
// (paramter by value)
template <typename T> T maximum(T a,T b) {
    return (a>b)?a:b;
}
//template type parameter by reference
template <typename R> const R& maximum1(R &i,R &j) {
    cout<<"inside - &c: "<<&i<<endl; //same address
    return (i>j)?i:j;
}

//template specialization
template <>
const char * maximum<const char*> (const char* p,const char* q){
    return (strcmp(p,q)>0)?p:q;
}

int main(int argc, char const *argv[])
{
    // example: inline keyword with function
    cout<<"example: inline keyword with function\n";
    double side{5};
    cout<<"Cube length:"<<side<<" and it's cube_volume(side) is "<<sizeof(cube(side))<<endl;

    // function Template
    cout<<"\ntrying out function template\n";
    int a{5}, b{6};
    double c{34.5}, d{24.9};
    string g{"Hello"}, h{"World"};
    cout<<"maximum(int): "<<maximum(a,b)<<endl; //int type deduced
    cout<<"maximum(double): "<<maximum(c,d)<<endl; //double  type deduced
    cout<<"maximum(string): "<<maximum(g,h)<<endl; //std::string type deduced
    //pointer address by function template
    cout<<"pointer address by function template\n";
    int x1{8}, y1{10};
    int *px{&x1}, *py{&y1};
    cout<<"px address:"<<px<<" py address:"<<py<< "maximum(int*): "<<maximum(px,py)<<endl;

    // type deduction and explicit arguments
    cout<<"\ntype deduction and explicit arguments\n";
    auto max1 = maximum<int>(a,d);
    auto max2 = maximum<double>(b,c);
    cout<<"max1<int>: "<<max1<<" max2<double>: "<<max2<<endl; //explicit argument

    //template type parameter by reference
    cout<<"type parameter by reference\n";
    double reference_max = maximum1(c,d);
    cout<<"outside - &c: "<<&c<<endl; //same address
    cout<<"maximum by refernce: "<<reference_max<<endl;
    cout<<"outside1 - &c: "<<&c<<endl; //same address

    //template specialization
    cout<<"\ntemplate specialization\n";
    const char* l{"wild"}, *m{"animal"};
    const char* str_r = maximum(l,m);
    cout<<"str value: "<<str_r<<endl;

    return 0;
}