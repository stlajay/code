#include <iostream>
#include <string>
#include <string_view>
using namespace std;

/*
PROGRAM 016: POLYMORPHISM at different level of inheritance heirarchy
                         ANIMAL
                        /      \
                    Mammal      Bird
                    /             \
                cat,elephant   Koel,sparrow

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program16.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
cat:breath called cat1
elephant:breath called elephant1
koel:breath called koel1
sparrow:breath called sparrow1

Derieved1: inheritance heirarchy
cat cat2 is running.
elephant elephant2 is walking.
koel:fly() called to fly koel2 melodious sound.
sparrow:fly() called to fly sparow2 at height.
linux@alive:~/Documents/cpp/program1$

*/
//base_class
class Animal {
private:
public:
    Animal() = default;
    Animal(string_view description): type_description(description) {}
    virtual ~Animal() {}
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
    virtual ~mammal() {}
    virtual void run() const{ cout<<"mammal "<<type_description<<" is running "<<breed<<endl; }
};

class cat: public mammal {
public:
    cat() = default;
    cat(string_view kindtype,string_view description): mammal(kindtype,description) {}
    virtual ~cat() {}
    virtual void bite() const{ cout<<"cat called: bite and meow! "<<endl; }
    virtual void breath() const override{ cout<<"cat:breath called "<<type_description<<endl; }
    virtual void run() const override{ cout<<"cat "<<type_description<<" is running."<<endl; }
};

class elephant: public mammal {
public:
    elephant() = default;
    elephant(string_view kindtype,string_view description): mammal(kindtype,description) {}
    virtual ~elephant() {}
    virtual void crush() const{ cout<<"elephant called: crush and trunk! "<<endl; }
    virtual void breath() const{ cout<<"elephant:breath called "<<type_description<<endl; }
    virtual void run() const override{cout<<"elephant "<<type_description<<" is walking."<<endl; }
};

//birs: 
class bird: public Animal {
private:
    string wing_color;
public:
    bird() = default;
    bird(string_view wcolor,string_view description): wing_color(wcolor), Animal(description) {}
    virtual ~bird() {}
    virtual void fly() const{ cout<<"Bird:fly() called to fly "<<type_description<<endl; }
};


class koel: public bird {
public:
    koel() = default;
    koel(string_view wcolor,string_view description): bird(wcolor,description) {}
    ~koel() {}
    virtual void koo() const{ cout<<"koel called: kooo cookcoo! "<<endl; }
    virtual void breath() const { cout<<"koel:breath called "<<type_description<<endl; }
    virtual void fly() const override{ cout<<"koel:fly() called to fly "<<type_description<<" melodious sound."<<endl; }
};


class sparrow: public bird {
public:
    sparrow() = default;
    sparrow(string_view wcolor,string_view description): bird(wcolor,description) {}
    ~sparrow() {}
    virtual void chrip() const{ cout<<"sparrow called: find small grain on ground and eat"<<endl; }
    virtual void breath() const { cout<<"sparrow:breath called "<<type_description<<endl; }
    virtual void fly() const override{ cout<<"sparrow:fly() called to fly "<<type_description<<" at height."<<endl; }
};

int main(int argc, char const *argv[])
{
    // polymorphism at different level
    cat cat1("orange with white spots", "cat1");
    elephant elephant1("greyish", "elephant1");
    koel koel1("slateblack", "koel1");
    sparrow sparrow1("black", "sparrow1");

    Animal *animals[] {&cat1, &elephant1, &koel1, &sparrow1};
    for(const auto &animal: animals){
        animal->breath();
    }

    //abase_dereived
    cout<<"\nDerieved1: inheritance heirarchy\n";
    cat cat2("white", "cat2");
    elephant elephant2("grey", "elephant2");
    koel koel2("black", "koel2");
    sparrow sparrow2("grey", "sparow2");

    mammal *mammal1[] {&cat2, &elephant2};
    for(const auto &m: mammal1){
        m->run();
    }
    bird *bird1[] {&koel2, &sparrow2};
    for(const auto &b: bird1){
        b->fly();
    }

    return 0;
}
