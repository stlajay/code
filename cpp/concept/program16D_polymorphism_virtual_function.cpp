#include <iostream>
using namespace std;

/*
PROGRAM 016C:  POLYMORPHISM: virtual function (argument) - default

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program16D.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Derieve::add() called
Result(base bptr): 12
Derieve::add() called
Result(base ref rb): 12
Base::add() called
Result(base b1): 11
linux@alive:~/Documents/cpp/program1$ 

*/

class Base {
    private:
    public:
    Base(){}
    ~Base(){}
    virtual double add(double a=4, double b=6) const{
        cout<<"Base::add() called"<<endl;
        return (a+b+1);
    }
};

class Derieve: public Base {
    private:
    public:
    Derieve(){}
    ~Derieve(){}
    virtual double add(double a=12, double b=16) const{
        cout<<"Derieve::add() called"<<endl;
        return (a+b+2);
    }
};

int main(int argc, char const *argv[])
{
    Base *bptr = new Derieve;
    double result = bptr->add();
    cout<<"Result(base bptr): "<<result<<endl;

    Derieve Derieve1;
    Base &rb = Derieve1;
    result = rb.add();
    cout<<"Result(base ref rb): "<<result<<endl;

    Base b1;
    result =b1.add();
    cout<<"Result(base b1): "<<result<<endl;

    return 0;
}