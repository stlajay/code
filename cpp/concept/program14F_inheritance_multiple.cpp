#include <iostream>
#include <string>
#include <string_view>
using namespace std;

/*
PROGRAM 014F: INHERITANCE -- MULTIPLE INHERITANCE
        (base1) class Fruit |
    (base2) class Vegetable | --> class Dish [derieved]
     (base3) class Spicies  |

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14F.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Present the dish to the coustomer
Fruit salad
Add pepper powder on the top of groumei.
start eating the vegetable gourmei now!
linux@alive:~/Documents/cpp/program1$

*/


class Fruit{
    protected:
        string_view f="salad";
    public:
        Fruit() = default;
        void get_fruit(){cout<<"Fruit "<<f<<endl;}
};

class Vegetable{
    protected:
        string_view v="gourmei";
    public:
        Vegetable() = default;
        void get_vegetable(){cout<<"start eating the vegetable "<<v<<" now!"<<endl;}
};

class Spicies{
    protected:
        string_view sp="pepper powder";
    public:
        void get_spicies() {cout<<"Add "<<sp<<" on the top of groumei."<<endl;}
};

class Dish: public Fruit, public Spicies,public Vegetable {
    public:
        Dish() = default;
        ~Dish(){}
        void put_dish(){cout<<"Present the dish to the coustomer"<<endl;}
        
};


int main()
{
    // Multiple inheritance
    Dish d1;
    
    d1.put_dish();
    d1.get_fruit();
    d1.get_spicies();
    d1.get_vegetable();

    return 0;
}