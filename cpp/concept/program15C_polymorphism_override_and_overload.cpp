#include <iostream>
#include <string>
#include <string_view>
#include <memory> // for shared pointer array
using namespace std;

/*
PROGRAM 015: POLYMORPHISM -- override
linux@alive:~/Documents/cpp/program1$ g++ program15C.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
rectangle::draw() called. Drawing rect1 with length : 3 and width : 4
Square::draw() called. Drawing sqre1 with side : 1.2
rectangle::draw() called. Drawing rect2 with length : 5.1 and width : 4.1
Square::draw() called. Drawing sqre2 with side : 2.2

Overriden the overloading method
Sketch::draw() called. Drawing 
Sketch::draw() called. Drawing with color depth 11
rectangle::draw() called. Drawing rect3 with length : 6.1 and width : 7.1
rectangle::draw() called. Drawing with color depth: 22
Square::draw() called. Drawing sqre3 with side : 3.2
Square::draw() called. Drawing with color depth 66
linux@alive:~/Documents/cpp/program1$ 

*/
class Sketch
{
public:
    Sketch() = default;
    Sketch(std::string_view description) : type_description(description){}
    ~Sketch(){}
    
    virtual void draw() const{
        std::cout << "Sketch::draw() called. Drawing " << type_description << std::endl;
    }
    virtual void draw(int color_depth) const{
        std::cout << "Sketch::draw() called. Drawing with color depth " << color_depth << std::endl;
    }
    
protected: 
    std::string type_description{""};
};

class rectangle : public Sketch
{
public:
    rectangle()= default;
    rectangle(double x_length, double y_width,std::string_view description): Sketch(description),length(x_length), width(y_width){}
    ~rectangle(){}
    
    virtual void draw() const override{
        std::cout << "rectangle::draw() called. Drawing " << type_description <<" with length : " << length << " and width : " << width  << std::endl;
    }
   virtual void draw(int color_depth) const{
        std::cout << "rectangle::draw() called. Drawing with color depth: " << color_depth  << std::endl;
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
    virtual void draw() const override{
        std::cout << "Square::draw() called. Drawing " << type_description <<
            " with side : " << get_length() << std::endl;        
    }
    virtual void draw(int color_depth) const{
        std::cout << "Square::draw() called. Drawing with color depth " << color_depth << std::endl;
    }

};

// dynamic binding -- pointer
void draw_sketch(Sketch *sk){
    sk->draw();
}

void draw_sketch_ref(const Sketch &ref_sk){
    ref_sk.draw();
}

int main(int argc, char const *argv[])
{
    rectangle rl1(3.0, 4.0,"rect1"), rl2(5.1, 4.1,"rect2"), rl3(6.1, 7.1,"rect3"), rl4(8.1, 9.1,"rect4");
    Square qr1(1.2,"sqre1"), qr2(2.2,"sqre2"), qr3(3.2,"sqre3"), qr4(4.2,"sqre4");
    Sketch sp1;
    Sketch *sk[] {&rl1, &qr1, &rl2, &qr2};

    for(Sketch *k_ptr: sk){
        //cout<<"size(object)- "<<sizeof(k_ptr)<<endl;
        k_ptr->draw();
    }
    //override, overlaoding and hiding
    cout<<"\nOverriden the overloading method\n";
    sp1.draw(); sp1.draw(11);
    rl3.draw(); rl3.draw(22);
    qr3.draw(); qr3.draw(66);
  
    return 0;
}