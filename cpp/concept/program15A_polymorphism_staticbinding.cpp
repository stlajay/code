#include <iostream>
#include <string>
#include <string_view>
using namespace std;

/*
PROGRAM 015: POLYMORPHISM -- static binding

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program15A.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Sketch::draw() called. Drawing Cube face
Sketch::draw() called. Drawing Slab face


size of polymorphic object in static binding.
sizeof(Sketch): 32 sizeof(rectangle): 48 sizeof(Square): 48
linux@alive:~/Documents/cpp/program1$

*/

class Sketch
{
public:
    Sketch() = default;
    Sketch(std::string_view description) : type_description(description){}
    ~Sketch(){}
    
    void draw() const{
        std::cout << "Sketch::draw() called. Drawing " << type_description << std::endl;
    }
    
protected : 
    std::string type_description{""};
};

class rectangle : public Sketch
{
public:
    rectangle()= default;
    rectangle(double x_length, double y_width,std::string_view description): Sketch(description),length(x_length), width(y_width){}
    ~rectangle(){}
    
    void draw() const{
        std::cout << "rectangle::draw() called. Drawing " << type_description <<" with length : " << length << " and width : " << width  << std::endl;
    }
 
protected:
    double get_length() const{
        return length;
    }
    
    double get_width() const{
        return width;
    }
 
private : 
    double length{0.0};
    double width{0.0};
};

class Square : public rectangle
{
public:
    Square() = default;
    Square(double side , std::string_view description): rectangle(side,side,description){}
    ~Square(){}
    void draw() const{
        std::cout << "Square::draw() called. Drawing " << type_description <<
            " with side : " << get_length() << std::endl;        
    }

};
int main(int argc, char const *argv[])
{
    Sketch sh("Figure1");
    //sh.draw();

    rectangle lb(5.6, 7.2, "Slab face");
    //lb.draw();

    Square s(3.4, "Cube face");
    //s.draw();

    //pointer 
    Sketch * sketch_ptr = &sh;
    //sketch_ptr->draw();
    sketch_ptr = &s;
    sketch_ptr->draw();

    // reference
    Sketch &ref_sketch = sh;
    ref_sketch = lb;
    ref_sketch.draw();

    // size of polymorphic object
    cout<<"\nsize of polymorphic object in static binding.\n";
    cout<<"sizeof(Sketch): "<<sizeof(Sketch);
    cout<<" sizeof(rectangle): "<<sizeof(rectangle);
    cout<<" sizeof(Square): "<<sizeof(Square)<<endl;

    return 0;
}