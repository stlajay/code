#include <iostream>
using namespace std;

/*
PROGRAM 017A:  POLYMORPHISM: Dynamic Cast

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program17A.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Do something to mammal color small white
Couldn't do cast(transformation) to reference class cat to base Animal
Do something to mammal color yellowWhite
Do something to mammal color black
mammal::destructor called
Animal::destructor called
mammal::destructor called
Animal::destructor called
linux@alive:~/Documents/cpp/program1$ 

*/

class Animal {
private:
public:
    Animal() = default;
    Animal(string_view description): type_description(description) {}
    virtual ~Animal() {cout<<"Animal::destructor called"<<endl;}
    virtual void breath() const{ cout<<"Animal:breath called, "<<type_description<<endl; }
protected:
    string_view type_description;
};

// mammal: cat, elephant
class mammal: public Animal {
public:
    string_view breed;
    mammal() = default;
    mammal(string_view kindtype,string_view description): breed(kindtype), Animal(description) {}
    virtual ~mammal() {cout<<"mammal::destructor called"<<endl;}
    virtual void run() const{ cout<<"mammal "<<type_description<<" is running "<<breed<<endl; }
    void do_something_mammal() {cout<<"Do something to mammal color "<<breed<<endl;}
};

class cat: public mammal {
private:
    double run_speed{};
public:
    cat() = default;
    cat(string_view kindtype,string_view description): mammal(kindtype,description) {}
    virtual ~cat() {cout<<"Cat::destructor called"<<endl;}
    virtual void bite() const{ cout<<"cat called: bite and meow! "<<endl; }
    virtual void breath() const override{ cout<<"cat:breath called "<<type_description<<endl; }
    virtual void run() const override{ cout<<"cat "<<type_description<<" is running."<<endl; }
    void do_something_mammal() {cout<<"Do something to mammal "<<breed<<" and run at "<<run_speed<<" m/s"<<endl;}
};

int main(int argc, char const *argv[])
{
    Animal *animal1 =new mammal("small white", "mammal");
    //animal1->do_something_mammal();
    //pointer- dynamic cast
    mammal *mptr = dynamic_cast<mammal*>(animal1);
    mptr->do_something_mammal();

    cat *cptr = dynamic_cast<cat*>(animal1);
    if (cptr){
        cptr->do_something_mammal();
    }else{
        cout<<"Couldn't do cast(transformation) to reference class cat to base Animal\n";
    }
    
    //reference - dynamic cast
    mammal mammal1("yellowWhite", "mammal");
    Animal &animal_ref = mammal1;
    //animal_ref->do_something_mammal();

    mammal &mammal_ref {dynamic_cast<mammal&>(animal_ref)};
    mammal_ref.do_something_mammal();

    mammal mammal2("black", "mammal");
    Animal &animal_ref1 = mammal2;
    mammal *m1ptr {dynamic_cast<mammal*>(&animal_ref1)};
    if(m1ptr){m1ptr->do_something_mammal();}
    else {cout<<"Couldn't do castof pointer-reference class mammal to base Animal\n";}

    return 0;
}