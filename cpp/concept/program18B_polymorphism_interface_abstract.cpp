#include <iostream>
#include <string>
#include <string_view>
using namespace std;

/*
PROGRAM 018B: POLYMORPHISM: abstract class as a interface

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program18B.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
point [x: 2.34,y: 3.458]
point p1 value: point [x: 2.34,y: 3.458]
linux@alive:~/Documents/cpp/program1$ 

*/

class StreamInsert{
    friend ostream& operator<< (std::ostream& out,const StreamInsert& operand){
    operand.stream_insert(out);
    return out;
}
    
public : 
    virtual void stream_insert(std::ostream& out)const =0;
};

class point : public StreamInsert{
public : 
    point() = default;
    point(double x , double y)
        : xx1(x), yy1(y)
    {
    }

    virtual void stream_insert(std::ostream& out)const override{
        out << "point [x: " << xx1 << ",y: " << yy1 << "]";
    }

private : 
    double xx1;
    double yy1;
};


int main(int argc, char const *argv[])
{
    // polymorphism: abstract class - interface

    point p1(2.34, 3.458);
    operator<<(std::cout,p1); cout<<endl;
    // OR
    cout<<"point p1 value: "<<p1<<endl;

    return 0;
}
