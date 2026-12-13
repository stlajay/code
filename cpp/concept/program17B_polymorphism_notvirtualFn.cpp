#include <iostream>
using namespace std;

/*
PROGRAM 017B: POLYMORPHISM- never call polymorphic virtual() function from construtor and destructor method

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program17B.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Base constructor called
Derieve constructor
Derieve::set_up() destructor
value:100
Derieve::clean() destructor
Derieve destructor
Base destructor called
Dbase::clean() destructor
linux@alive:~/Documents/cpp/program1$ 

*/

class Base {
    public:
        Base() {cout<<"Base constructor called"<<endl;}
        virtual ~Base() {cout<<"Base destructor called"<<endl; this->clean();}
        virtual void set_up() {cout<<"base::set_up() destructor"<<endl; val=20;}
        virtual void clean(){cout<<"Dbase::clean() destructor"<<endl;}
        int get_val(){return val;}
    protected:
        int val {10};

};

class Derieve: public Base {
    public:
        Derieve():Base() {cout<<"Derieve constructor"<<endl;}
        virtual ~Derieve() {cout<<"Derieve destructor"<<endl;}
        virtual void set_up() override{cout<<"Derieve::set_up() destructor"<<endl; val=100;}
        virtual void clean() override{cout<<"Derieve::clean() destructor"<<endl;}
};

int main(int argc, char const *argv[])
{
    Base *p_base = new Derieve;
    p_base->set_up();
    //static binding behaviour
    auto v = p_base->get_val();
    cout<<"value:"<<v<<endl;
    p_base->clean();
    delete p_base;

    return 0;
}