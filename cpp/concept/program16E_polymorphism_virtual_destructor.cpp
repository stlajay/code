#include <iostream>
using namespace std;

/*
PROGRAM 016C:  POLYMORPHISM: virtual destructor

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program16E.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
 polymorphism: vitual destructor
Deer::destructor called
mammal::destructor called
base::destructor called
linux@alive:~/Documents/cpp/program1$ g++ program16E.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 

pointer allocation
Deer::destructor called
mammal::destructor called
base::destructor called
linux@alive:~/Documents/cpp/program1$ 

*/
//base_class
class Animal {
private:
public:
    Animal() = default;
    Animal(string_view description): type_description(description) {}
    virtual ~Animal() {cout<<"base::destructor called"<<endl;}
    virtual void breath() const{ cout<<"Animal:breath called, "<<type_description<<endl; }
protected:
    string_view type_description;
};

// mammal: deer, squirrel
class mammal: public Animal {
public:
    string_view breed;
    mammal() = default;
    mammal(string_view kindtype,string_view description): breed(kindtype), Animal(description) {}
    virtual ~mammal() {cout<<"mammal::destructor called"<<endl;}
    virtual void run() const{ cout<<"mammal "<<type_description<<" is running "<<breed<<endl; }
};

class deer: public mammal {
public:
    deer() = default;
    deer(string_view kindtype,string_view description): mammal(kindtype,description) {}
    virtual ~deer() {cout<<"Deer::destructor called"<<endl;}
    virtual void save() const{ cout<<"deer called: run in fear and save around bushes "<<endl; }
    virtual void breath() const override{ cout<<"deer:breath called "<<type_description<<endl; }
    // restrict overrise in run()
    virtual void run() const override { cout<<"deer "<<type_description<<" is running fast as possible."<<endl; }
};

class squirrel: public mammal {
public:
    squirrel() = default;
    squirrel(string_view kindtype,string_view description): mammal(kindtype,description) {}
    virtual ~squirrel() {cout<<"Squirrel::destructor called"<<endl;}
    virtual void hide() const{ cout<<"squirrel called: see and hide! "<<endl; }
    virtual void breath() const{ cout<<"squirrel:breath called "<<type_description<<endl; }
    virtual void run() const override{cout<<"squirrel "<<type_description<<" running to hide."<<endl; }
};




int main(int argc, char const *argv[])
{
    // polymorphism: vitual destructor
    /*cout<<"Polymorphism: vitual destructor\n";
    deer deer1; */

    //pointer allocation
    cout<<"\npointer allocation\n";
    Animal *aptr = new deer;
    delete aptr;

    return 0;
}