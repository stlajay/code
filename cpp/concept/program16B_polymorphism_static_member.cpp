#include <iostream>
#include <string>
# include <string_view>
using namespace std;

/*
PROGRAM 016B:  POLYMORPHISM with static member for inheritance heirarchy

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program16B.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
shape1 count: 1
shape2 count: 2
shape3 count: 3
shape count: 4
ellipse count: 1
count: 4
count: 1
linux@alive:~/Documents/cpp/program1$ 

*/

class Shape {
    protected:
        string type_description;
    public:
        static int type_count;// static member
        Shape(): Shape("Nodescription") {}
        Shape(string_view description):type_description(description) {++type_count;}
        virtual ~Shape() {--type_count;}
        //method
        virtual int get_count() const{return type_count;}
};
int Shape::type_count(0);

class ellipse : public Shape {
    private:
        double x_axis_radii;
        double y_axis_radii;
    public:
        static int type_count;
        ellipse(): ellipse(0.0, 0.0,"Nodescription") {}
        ellipse(double x1,double y1, string_view description): x_axis_radii(x1), y_axis_radii(y1), Shape(description) {
            ++type_count;
        }
        virtual ~ellipse() {--type_count;}
        virtual int get_count() const override{return type_count;}
};
int ellipse::type_count(0);


int main(int argc, char const *argv[])
{
    Shape s1("shape1"); cout<<"shape1 count: "<< Shape::type_count<<endl;
    Shape s2("shape2"); cout<<"shape2 count: "<< Shape::type_count<<endl;
    Shape s3("shape2"); cout<<"shape3 count: "<< Shape::type_count<<endl;

    ellipse e1(3.4, 6.7, "shape2");
    cout<<"shape count: "<< Shape::type_count<<endl;
    cout<<"ellipse count: "<< ellipse::type_count<<endl;

    Shape * shape1[] {&s1, &e1};
    for(auto &s: shape1){
        cout<<"count: "<< s->get_count() <<endl;
    }

    return 0;
}