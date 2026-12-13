#include "program12_cuboid.h" // CLASS ACROSS MULTIPLE FILES

cuboid :: cuboid(double cl, double cb,double hc, double sa){
            cside=sa, clenght=cl;
            cbreadth=cb, cheight=hc;
        }
double cuboid :: cbvolume(){ return clenght*cbreadth*cheight; }
double cuboid :: cvolume(void){ return pow(cside,3); }

//managing class by pointer and friend function
complexnumber addcomplex(complexnumber c1, complexnumber c2){
    complexnumber c;
    c.zx=c1.zx+c2.zx;
    c.zy=c1.zy+c2.zy;
    return c;
}
