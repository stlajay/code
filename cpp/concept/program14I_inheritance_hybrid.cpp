#include <iostream>
using namespace std;

/*
PROGRAM 014F: INHERITANCE -- HYBRID INHERITANCE
        (base1) class Fruit |
    (base2) class Vegetable | --> class Dish [derieved]
     (base3) class Species  |

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14I.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Present the dish to the coustomer
VegetableCutlet
Fruitjuice
start eating now!
linux@alive:~/Documents/cpp/program1$ 

*/

class menu {
    protected:
    string_view order;
    public:
        menu(){}
        menu(string_view ordering):order(ordering){}
        ~menu(){}
};

class Fruit: public menu{
    public:
        Fruit() = default;
        Fruit(string_view f):menu(f){}
        void get_pallet1(){cout<<""<<order<<endl;}
};

class Vegetable: public menu{
    public:
        Vegetable() = default;
        Vegetable(string_view v):menu(v){}
        void get_pallet2(){cout<<""<<order<<endl;}
};



class Dish: public Fruit, public Vegetable {
    public:
        Dish() = default;
        Dish(string_view d1,string_view d2):Fruit(d1), Vegetable(d2){}
        ~Dish(){}
        void put_dish(){cout<<"Present the dish to the coustomer"<<endl;}
        void display(){cout<<"start eating now!"<<endl;}
        
};



int main(int argc, char const *argv[])
{
    Dish d1("Fruitjuice","VegetableCutlet");
    d1.put_dish();
    d1.get_pallet2();
    d1.get_pallet1();
    d1.display();

    return 0;
}