#include <iostream>
using namespace std;

/*
PROGRAM 013: OPERATORS OVERLOADING

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program13.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Unary overloading
initial(+) ux: 4 and uy: 7
unaryoperation(-) ux: -4 and uy: -7

Prefix and postfix overloading
initial(++) px: 4 and py: 5
initial(--) qx: 8 and qy: 9
prefix, ++px:5, --qx:7
postfix py++:6, qy--:8

binary opverloading
f1(x,y): 8x + 12y and f2(x,y): 2x + 3y
Addition, f(x,y): 10x + 15y
Subtraction, f(x,y): 10x + 15y
Multiplication, f(x,y): 10x + 15y
Division, f(x,y): 10x + 15y
linux@alive:~/Documents/cpp/program1$ 

*/


class number {
    int ux, uy; //unary
    int px, py, qx, qy; //increment and decrement
    float fx, fy; //binary
    public:
        //getter
        void getunary(int vx, int vy);
        void get_pre_post_fix(int xp, int yp,int xq, int yq){
            px=xp, py=yp; qx=xq, qy=yq;
            cout<<"initial(++) px: "<<px<<" and py: "<<py<<endl;
            cout<<"initial(--) qx: "<<qx<<" and qy: "<<qy<<endl;
        }
        void get_binary(){cout<<"(x,y): "<<fx<<"x + "<<fy<<"y";}
        //setter
        void display_unary();
        void display_prepost();
        void display_binary(){cout<<"f(x,y): "<<fx<<"x + "<<fy<<"y"<<endl;}
        void operator-(); //unary overloading
        number(){}
        //binary equation
        number(float cfx, float cfy){
            fx=cfx; fy=cfy;
        }
        //binary overloading
        number operator+(number); //addition overloading
        number operator-(number); //subtraction overloading
        number operator*(number); //multipliation overloading
        number operator/(number); //division overloading

        //prefix overloading
        number& operator++(){
            ++px; return *this;
        }
        number operator++(int){
            number temp = *this;
            py++;
            return temp;
        }
        //postfix overloading
        number& operator--(){
            --qx; return *this;
        }
        number operator--(int){
            number temp = *this;
            qy--;
            return temp;
        }
};

void number::getunary(int vx, int vy){
    ux=vx, uy=vy;
    cout<<"initial(+) ux: "<<ux<<" and uy: "<<uy<<endl;
}
//display unary
void number::display_unary(){
    cout<<"unaryoperation(-) ux: "<<ux<<" and uy: "<<uy<<endl;
}
//display pre-post fixes
void number::display_prepost(){
    cout<<"prefix, ++px:"<<px<<", --qx:"<<qx<<endl;
    cout<<"postfix py++:"<<py<<", qy--:"<<qy<<endl;
}

void number::operator-(){
    //unary operation
    ux=-ux;
    uy=-uy;
}

//BINARY OVERLOADING; ADD, SUB, MULTILY, DIVIDE
number number :: operator+(number n){
    number t;
    t.fx = fx + n.fx;
    t.fy = fy + n.fy;
    return t;
}
number number :: operator-(number n){
    number t;
    t.fx = fx - n.fx;
    t.fy = fy - n.fy;
    return t;
}
number number :: operator*(number n){
    number t;
    t.fx = fx * n.fx;
    t.fy = fy * n.fy;
    return t;
}
number number :: operator/(number n){
    number t;
    t.fx = fx / n.fx;
    t.fy = fy / n.fy;
    return t;
}

int main(int argc, char const *argv[])
{
    //Unary operation
    cout<<"Unary overloading\n";
    number n1, n2, add, sub, mul, div;

    n1.getunary(4,7);
    n1.operator-(); //operation
    n1.display_unary();

    cout<<"\nPrefix and postfix overloading\n";
    n2.get_pre_post_fix(4,5,8,9);
    n2.operator++();
    n2.operator++(5);
    n2.operator--();
    n2.operator--(9);
    n2.display_prepost();

    //binary operation
    cout<<"\nbinary opverloading\n";
    number f1(8.0, 12.0), f2(2.0, 3.0);
    cout<<"f1"; f1.get_binary();
    cout<<" and f2"; f2.get_binary(); cout<<endl;
    //operation
    add = f1 + f2;
    cout<<"Addition, ";
    add.display_binary();
    sub = f1 + f2;
    cout<<"Subtraction, ";
    sub.display_binary();
    mul = f1 + f2;
    cout<<"Multiplication, ";
    mul.display_binary();
    div = f1 + f2;
    cout<<"Division, ";
    div.display_binary();

    return 0;
}