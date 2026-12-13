#include <iostream>
using namespace std;

/*
PROGRAM 014F: INHERITANCE -- HEIRARCHICAL INHERITANCE
    (base1) class plant -> (derive1) class Vegetable
    (base1) class plant -> (derive2) class Fruit

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14H.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Apple is the Fruit plant
Carrot is the Fruit plant
linux@alive:~/Documents/cpp/program1

*/

class plant {
    protected:
        string_view plant_name;
    public:
        plant(){}
        plant(string_view name):plant_name(name){}
        ~plant(){}
};

class Fruit: public plant{
    private:
        int x;
    public:
        Fruit(){}
        Fruit(string_view name):plant(name){}
        ~Fruit(){}
        void set_plant(){cout<<plant_name<<" is the Fruit plant"<<endl;}
};

class Vegetable: public plant{
    private:
        int y;
    public:
        Vegetable(){}
        Vegetable(string_view name):plant(name){}
        ~Vegetable(){}
        void set_plant(){cout<<plant_name<<" is the Fruit plant"<<endl;}
};

int main(int argc, char const *argv[])
{
    Fruit f("Apple"); f.set_plant();
    Vegetable v("Carrot"); v.set_plant();

    return 0;
}