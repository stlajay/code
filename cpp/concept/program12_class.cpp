#include <iostream>
#include <string>
#include <string_view>
#include <cmath>
#include "program12_cuboid.h" // CLASS ACROSS MULTIPLE FILES: preprocessor
using namespace std;
/*
PROGRAM 012: CLASSES -- OBJECT AND METHODS

OUTPUT: 
linux@alive:~/Documents/cpp/program1$ g++ program12.cpp program12A.cpp program12_cuboid.h -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
CLASS: Objects and function definition
Today, first time was 4:55:20 and second time as well 6:25:50
Finally, now time is 11:20:40 A.M., if added.

first class example
Cylinder has radius of 5.26 unit and height of 10.08 unit
Surface area is 507.184 square unit and Volume is 876.51cubic unit

class constructor
Frustum volume:1961.14cubic unit and total surface area: 1108.3 square unit
setter and getter method
Sphere radius: 5 and volume is 523.81
New sphere radius: 9 and volume is 3054.86

CLASS ACROSS MULTIPLE FILES
Cube side is 9 and it's volume: 729 cubic unit
Cuboid length is 12, breadth is 6 and heigth is 4 and it's volume: 288 cubic unit
Modified Cube side is 18 and it's volume: 5832 cubic unit
Modified Cuboid length is 15, breadth is 9 and heigth is 3 and it's volume: 405 cubic unit

Managing class object through pointers
complex number: 4 + 2.7i
complex number: 4.2 + 1.8i
sum of complex number: 8.2 + 4.5i

class destructor
destrucorcalled, glass of WaterFilled 4
done
destrucorcalled, glass of Lion 0x7ffd0cdd6490
Animal: Lion species: Wild and age: 9
this, Done

SIZE OF CLASS OBJECTS
 animal:72  water:72  complexnumber:8 
 cuboid:32  cylinder:16  sphere:8 
 frustum:32  timing:12 destoyed, glass of Buffalo 0x7ffd0cdd6490
destoyed, glass of WaterFilled 1711765578
linux@alive:~/Documents/cpp/program1$ 

*/

const double PI {3.142857142857143};

// class defintion
class timing
{
    private: // if declared variable, or an function not accessable outside the class
        unsigned int hour{4};
        unsigned int minute{53};
        unsigned int seconds{30};
    public: // if declared variable, or an function are easily accessable outside the class
        void inclock(unsigned int h, unsigned int m, unsigned int s){
            hour = h;
            minute = m;
            seconds = s;
            //cout<<hour<<":"<<minute<<":"<<seconds;
        }
        void keytime(void){
            cout<<hour<<":"<<minute<<":"<<seconds;
        }
        void addtime(timing, timing); // treating this function as object for argument
};

void timing :: addtime(timing t1, timing t2){
    seconds = t1.seconds + t1.seconds;
    minute = seconds/60;
    seconds %= 60;
    minute = t1.minute + t2.minute;
    hour = minute/60;
    minute %= 60;
    hour = hour + t1.hour + t2.hour;
}

//first class example
class cylinder {
    public:
        double radius, height;
        double volume(){
            return PI*radius*radius*height;
        }
        double surface(void);
};
//member function definition outside class
double cylinder :: surface(void){
    return 2*PI*radius*(radius+height);
}

// class constructor
class frustum {
    private:
        double fradius1{1};
        double fradius2{1};
        double fhieght{1};
        double fslant{1};
    public:
        frustum()= default; //default constructor
        frustum (double fr1, double fr2, double fh, double fl){
            fradius1=fr1;
            fradius2=fr2;
            fhieght=fh;
            fslant=fl;
        }
        double slant(){
            return (sqrt(pow(fhieght,2)+(fradius1-fradius2)) );
        }
        double fvolume (){
            return PI*(fhieght/3)*(pow(fradius1,2)+pow(fradius2,2)+(fradius1*fradius2));
        }
        double fsurface (){
            return PI*( fslant*(fradius1+fradius2) + pow(fradius1,2) + pow(fradius2,2) );
        }
};

//constructor: setter and getter method
class sphere {
    private:
        double sradius{1.0};
    public:
        sphere()=default;
        sphere(double sr){
            sradius = sr;
        }
        //getter
        double get_sphere_radius(){
            return sradius;
        }
        //setter
        void set_sphere_radius(double sr){
            sradius = sr;
        }
        double svolume (){
            return ((PI*4*pow(sradius,3))/3);
        }
};

//managing class object through pointers
void complexnumber::put_complex(){
    std::cout<<"complex number: "<<zx<<" + "<<zy<<"i"<<endl;
}
void display_complex(complexnumber c){
    std::cout<<c.zx<<" + "<<c.zy<<"i"<<endl;
}

// Destructors
class water {
    string filled;
    string empty;
    int * p_fill{nullptr};
    public:
        water() = default;
        water(string_view w_fill,string_view w_empty, int w_times);
        ~water();
};
water :: water(string_view w_fill,string_view w_empty, int w_times){
    filled=w_fill, empty=w_empty;
    p_fill = new int;
    *p_fill = w_times;
    cout<<"destrucorcalled, glass of "<<filled<<" "<<*p_fill<<endl;
}
water::~water(){
    delete p_fill;
    cout<<"destoyed, glass of "<<filled<<" "<<*p_fill<<endl;

}

// this pointer for constructor and destructor
class animal {
    string name;
    string species;
    int * p_age{nullptr};
    public:
        animal() = default;
        animal(string_view an1,string_view an2, int an3);
        ~animal();
        //getter
        void get_animal_name(){
            cout<<"Animal: "<<name<<" species: "<<species<<" and age: "<<*p_age<<endl;
        }
        //setter
        //chained call using poiters
        animal* set_animal_name(string_view name){
            //name = name;
            this->name = name;
            //this->species = species;
            return this;
        }
        animal* set_animal_species(string_view species){
            //name = name;
            //this->name = name;
            this->species = species;
            return this;
        }
};
animal :: animal(string_view an1,string_view an2, int an3){
    name=an1, species=an2;
    p_age = new int;
    *p_age = an3;
    cout<<"destrucorcalled, glass of "<<name<<" "<<this<<endl;
}
animal::~animal(){
    delete p_age;
    cout<<"destoyed, glass of "<<name<<" "<<this<<endl;

}

int main()
{
    //CLASS: Objects and function definition
    cout<<"CLASS: Objects and function definition\n";
    timing clk1, clk2, clk3; // object created and dot operator used to compile
    clk1.inclock(4,55,20); // accessing member function from class timing
    clk2.inclock(6,25,50);
    clk3.addtime(clk1, clk2);
    cout<<"Today, first time was ";
    clk1.keytime();
    cout<<" and second time as well ";
    clk2.keytime();
    cout<<endl<<"Finally, now time is "; clk3.keytime();
    cout<<" A.M., if added."<<endl;
    //first class
    cout<<"\nfirst class example\n";
    cylinder cln;
    cln.radius = 5.26;
    cln.height = 10.08;
    cout<<"Cylinder has radius of "<<cln.radius<<" unit and height of "<<cln.height<<" unit"<<endl;
    cout<<"Surface area is "<<cln.surface()<<" square unit and Volume is "<<cln.volume()<<"cubic unit"<<endl;

    //class constructor
    cout<<"\nclass constructor\n";
    frustum frustum1(12, 4, 9, 12.04);
    frustum frustum2;
    cout<<"Frustum volume:"<<frustum1.fvolume()<<"cubic unit";
    cout<<" and total surface area: "<<frustum1.fsurface()<<" square unit"<<endl;

    //constructor: setter and getter method
    cout<<"setter and getter method\n";
    sphere sphere1(5);
    cout<<"Sphere radius: "<<sphere1.get_sphere_radius()<<" and volume is "<<sphere1.svolume()<<endl;
    sphere1.set_sphere_radius(9);
    cout<<"New sphere radius: "<<sphere1.get_sphere_radius()<<" and volume is "<<sphere1.svolume()<<endl;

    // CLASS ACROSS MULTIPLE FILES: execution
    cout<<"\nCLASS ACROSS MULTIPLE FILES\n";
    cuboid cbd(12,6,4, 9);
    //getter method
    cout<<"Cube side is "<<cbd.get_side()<<" and it's volume: "<<cbd.cvolume()<<" cubic unit"<<endl;
    cout<<"Cuboid length is "<<cbd.get_lenght()<<", breadth is "<<cbd.get_breadth();
    cout<<" and heigth is "<<cbd.get_height()<<" and it's volume: "<<cbd.cbvolume()<<" cubic unit"<<endl;
    //modify values by setter method
    cbd.set_acubiod(15,9,3); cbd.set_cube(18);
    cout<<"Modified Cube side is "<<cbd.get_side()<<" and it's volume: "<<cbd.cvolume()<<" cubic unit"<<endl;
    cout<<"Modified Cuboid length is "<<cbd.get_lenght()<<", breadth is "<<cbd.get_breadth();
    cout<<" and heigth is "<<cbd.get_height()<<" and it's volume: "<<cbd.cbvolume()<<" cubic unit"<<endl;

    //managing class object through pointers
    cout<<"\nManaging class object through pointers\n";
    complexnumber zc, zc1(4.0, 2.7), zc2;
    //zc = addcomplex(zc1, zc2);
    //pointer
    complexnumber *pz1=&zc1;
    pz1->put_complex();
    complexnumber *pz2= new complexnumber(4.2, 1.8);
    pz2->put_complex();
    zc = addcomplex(zc1, *pz2);
    cout<<"sum of complex number: ";
    display_complex(zc);

    //class Destructor
    cout<<"\nclass destructor\n";
    water wa("WaterFilled", "DrinkNow", 4);
    cout<<"done\n";

    //constructor and destructor are called
    // after destructor destryed then random address generated
    /*water w1("SodaWater","Drink",1);
    water w2("WaterMellonuice","Drink",2);
    water w3("LemonWater","Drink",3);
    water w4("Neemwater","Drink",4);*/
    
    //this pointer for constructor and destructor
    animal amk("Lion","Wild",9);
    amk.get_animal_name();
    amk.set_animal_name("Buffalo")->set_animal_species("Domestic");
    cout<<"this, Done"<<endl;

    // SIZE OF CLASS OBJECTS: animal, water, complexnumber, sphere, frustum, cylinder, timing, cuboid
    cout<<"\nSIZE OF CLASS OBJECTS\n";
    cout<<" animal:"<<sizeof(animal)<<" ";
    cout<<" water:"<<sizeof(water)<<" ";
    cout<<" complexnumber:"<<sizeof(complexnumber)<<" "<<endl;
    cout<<" cuboid:"<<sizeof(cuboid)<<" ";
    cout<<" cylinder:"<<sizeof(cylinder)<<" ";
    cout<<" sphere:"<<sizeof(sphere)<<" "<<endl;
    cout<<" frustum:"<<sizeof(frustum)<<" ";
    cout<<" timing:"<<sizeof(timing)<<" ";

    return 0;
}