#include <cmath>
// class across mutiple files
class cuboid {
    public:
        cuboid() {} //default constructor
        cuboid(double cl, double cb,double hc, double sa);
        //getter
        double get_side(){ return cside; }
        double get_lenght(){ return clenght; }
        double get_breadth(){ return cbreadth; } 
        double get_height(){ return cheight; } 
        //setter
        void set_cube(double sa){ cside=sa; }
        void set_acubiod(double cl, double cb, double hc){
            clenght=cl, cbreadth=cb, cheight=hc;
        }
        double cbvolume();
        double cvolume();
    private:
        double cside{1};
        double clenght{1};
        double cbreadth{1};
        double cheight{1};
};

//managing class by pointer and friend function
class complexnumber {
    float zx, zy;
    public:
        complexnumber(){} //default constuctor
        complexnumber(float a1){zx=zy=a1;} //one argument
        complexnumber(float z1, float z2){zx=z1; zy=z2;} //two argument
        void put_complex();
        friend complexnumber addcomplex(complexnumber, complexnumber);
        friend void display_complex(complexnumber c);
};