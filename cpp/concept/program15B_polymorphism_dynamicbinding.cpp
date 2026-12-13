#include <iostream>
#include <string>
#include <string_view>
#include <memory> // for shared pointer array
using namespace std;

/*
PROGRAM 015: POLYMORPHISM -- dynamic binding

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program15B.cpp -o execute 
linux@alive:~/Documents/cpp/program1$ ./execute 
ppointer -- dynamically
Sketch::draw() called. Drawing Figure1
Square::draw() called. Drawing square1 with side : 3.4

reference -- dynamically
rectangle::draw() called. Drawing rectangle1 with length : 5.6 and width : 7.2

Pointer Func by dynamic bind
Square::draw() called. Drawing square1 with side : 3.4

Reference Func by dynamic bind
rectangle::draw() called. Drawing rectangle1 with length : 5.6 and width : 7.2

Collection of a dynamic bind
Sketch::draw() called. Drawing Figure2
rectangle::draw() called. Drawing slab face with length : 9.6 and width : 8.2
Square::draw() called. Drawing Cube face with side : 5.4

size of polymorphic object in dynamic binding
sizeof(Sketch): 40 sizeof(rectangle): 56 sizeof(Square): 56

Normal collection array of polymorphic object
if we store raw object in array, it will sliced off to base class size.
size(rect1)- 56
size(object)- 40
Sketch::draw() called. Drawing rect1
size(object)- 40
Sketch::draw() called. Drawing sqre1
size(object)- 40
Sketch::draw() called. Drawing rect2
size(object)- 40
Sketch::draw() called. Drawing sqre2

pointer store in polymorphic object of array
size(object)- 8
rectangle::draw() called. Drawing rect1 with length : 3 and width : 4
size(object)- 8
Square::draw() called. Drawing sqre1 with side : 1.2
size(object)- 8
rectangle::draw() called. Drawing rect2 with length : 5.1 and width : 4.1
size(object)- 8
Square::draw() called. Drawing sqre2 with side : 2.2

smart pointer store in polymorphic object of array
size(shared_ptr<> object)- 16
rectangle::draw() called. Drawing rect5 with length : 6 and width : 9
size(shared_ptr<> object)- 16
Square::draw() called. Drawing sqre5 with side : 6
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
    
protected : 
    std::string type_description{""};
};

class rectangle : public Sketch
{
public:
    rectangle()= default;
    rectangle(double x_length, double y_width,std::string_view description): Sketch(description),length(x_length), width(y_width){}
    ~rectangle(){}
    
    virtual void draw() const{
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
    virtual void draw() const{
        std::cout << "Square::draw() called. Drawing " << type_description <<
            " with side : " << get_length() << std::endl;        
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
    Sketch sp1("Figure1"), sp2("Figure2");
    rectangle r1(5.6, 7.2, "rectangle1"), r2(9.6, 8.2, "slab face");
    Square q1(3.4, "square1"), q2(5.4, "Cube face");

    //pointer -- dynamically
    cout<<"pointer -- dynamically\n";
    Sketch * sketch_ptr = &sp1;
    sketch_ptr->draw();
    sketch_ptr = &q1;
    sketch_ptr->draw();

    //reference -- dynamically
    cout<<"\nreference -- dynamically\n";
    Sketch &rsketch = r1;
    rsketch.draw();

    cout<<"\nPointer Func by dynamic bind\n";
    draw_sketch(&q1);

    cout<<"\nReference Func by dynamic bind\n";
    draw_sketch_ref(r1);

    // Collection of a dynamic bind
    cout<<"\nCollection of a dynamic bind\n";
    Sketch *collection[] {&sp2, &r2, &q2};
    for(Sketch *sp_ptr:collection){
        sp_ptr->draw();
    }

    // size of polymorphic object
    cout<<"\nsize of polymorphic object in dynamic binding\n";
    cout<<"sizeof(Sketch): "<<sizeof(Sketch);
    cout<<" sizeof(rectangle): "<<sizeof(rectangle);
    cout<<" sizeof(Square): "<<sizeof(Square)<<endl;

    // slicing in polymorphism
    /*Square square1(5.6, "sqaure1");
    Sketch sketch1 = square1;
    sketch1.draw(); */

    // array: polymorphic object stored in collection
    cout<<"\nNormal collection array of polymorphic object\n";
    rectangle rl1(3.0, 4.0,"rect1"), rl2(5.1, 4.1,"rect2"), rl3(6.1, 7.1,"rect3"), rl4(8.1, 9.1,"rect4");
    Square qr1(1.2,"sqre1"), qr2(2.2,"sqre2"), qr3(3.2,"sqre3"), qr4(4.2,"sqre4");

    cout<<"if we store raw object in array, it will sliced off to base class size.\n";
    cout<<"size(rect1)- "<<sizeof(rl1)<<endl;
    Sketch kh[] {rl1, qr1, rl2, qr2};

    for(Sketch &k: kh){
        cout<<"size(object)- "<<sizeof(k)<<endl;
        k.draw();
    }
    // reference store in polymorphic object of array 
    //Sketch &kh1[] {rl1, qr1, rl2, qr2}; -- compiler error

    // pointer store in polymorphic object of array
    cout<<"\npointer store in polymorphic object of array\n";
    Sketch *kh2[] {&rl1, &qr1, &rl2, &qr2};

    for(Sketch *k2_ptr: kh2){
        cout<<"size(object)- "<<sizeof(k2_ptr)<<endl;
        k2_ptr->draw();
    }

    //shared pointer store in polymorphic object of array, <memory> header
    cout<<"\nsmart pointer store in polymorphic object of array\n";
    std::shared_ptr<Sketch> kh3[] {std::make_shared<rectangle>(6.0, 9.0,"rect5"), make_shared<Square>(6.0, "sqre5")};

    for(auto &k3: kh3){
        cout<<"size(shared_ptr<> object)- "<<sizeof(k3)<<endl;
        k3->draw();
    }

    return 0;
}