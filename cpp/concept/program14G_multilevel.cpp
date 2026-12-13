#include <iostream>
using namespace std;

/*
PROGRAM 014F: INHERITANCE -- MULTILEVEL INHERITANCE
    (base)grandparent -> (derieve) parent -> (derieve) child

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14G.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Parent age is 51and the grand parent age is
new parent age is 51, child age is 15 and grandparent age is 71
linux@alive:~/Documents/cpp/program1$ 

*/
//base
class grandparent{
    protected:
        int g_age=71;
    public:
};
// derieve1
class parent: public grandparent{
    protected:
        int page=46;
    public:
        parent(){}
        parent(int age1):page(age1){}
        void get_parent(){cout<<"Parent age is "<<page<<"and the grand parent age is";}
};
//dereive2 from the derieve1
class child: public parent{
    private:
        int age=15;
    public:
        child(){}
        child(int a):parent(a){}
        void put_child() {cout<<"new parent age is "<<page<<", child age is "<<age<<" and grandparent age is "<<g_age<<endl;}
};



int main(int argc, char const *argv[])
{
    child c1(51); 
    c1.get_parent(); cout<<endl;
    c1.put_child();

    return 0;
}