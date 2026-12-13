#include <iostream>
#include <string>
#include <string_view>
using namespace std;

/*
PROGRAM 018: POLYMORPHISM -- Abstract CLASS and pure_virtual function

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program18.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
bstract: pure virtual function
dynamic type id of *s_rec:9Rectangle
Rectagle perimeter is 51.2
dynamic type id of *s_rec:9Rectangle
Rectagle area is 163.48

dynamic type id of *q_rec:6Square
Rectagle perimeter is 32.8
dynamic type id of *q_rec:6Square
Rectagle area is 67.24
linux@alive:~/Documents/cpp/program1$ 

*/
class Draw {
private:
    string type_description;
protected:
    Draw() = default;
    Draw(string_view description):type_description(description) {}
public:
    virtual ~Draw() {}
    // pure virtual function
    virtual double perimeter() const = 0;
    virtual double area() const = 0;
};

class Rectangle: public Draw {
private:
    double length{0.0};
    double width{0.0};
public:
    Rectangle() = default;
    Rectangle(double a,double b, string_view description):length(a), width(b), Draw(description) {}
    virtual ~Rectangle() {}
     virtual double perimeter() const{return 2*(length+width);}
    virtual double area() const {return length*width;}
protected:
};

class Square: public Draw {
private:
    double side{0.0};
public:
    Square() = default;
    Square(double a, string_view description):side(a), Draw(description) {}
    virtual ~Square() {}
    virtual double perimeter()const{return 4*side;}
    virtual double area() const{return side*side;}
protected:
};


int main(int argc, char const *argv[])
{
    //Draw d1; //compiler error
    cout<<"bstract: pure virtual function\n";
    const Draw *s_rec = new Rectangle(12.2, 13.4, "Rectangle1");
    double perimeter1 =s_rec->perimeter();
    cout<<"dynamic type id of *s_rec:"<<typeid(*s_rec).name()<<endl;
    cout<<"Rectagle perimeter is "<<perimeter1<<endl;
    double area1 = s_rec->area();
    cout<<"dynamic type id of *s_rec:"<<typeid(*s_rec).name()<<endl;
    cout<<"Rectagle area is "<<area1<<endl<<endl;

    const Draw *q_rec = new Square(8.2, "Square1");
    double perimeter2 =q_rec->perimeter();
    cout<<"dynamic type id of *q_rec:"<<typeid(*q_rec).name()<<endl;
    cout<<"Rectagle perimeter is "<<perimeter2<<endl;
    double area2 = q_rec->area();
    cout<<"dynamic type id of *q_rec:"<<typeid(*q_rec).name()<<endl;
    cout<<"Rectagle area is "<<area2<<endl;

    return 0;
}
