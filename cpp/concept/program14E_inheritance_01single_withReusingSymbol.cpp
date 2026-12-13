#include <iostream>
using namespace std;
/*
PROGRAM 014E: INHERITANCE -- SINGLE INHERITANCE(Parent --> Child), reusing symbol
OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14E.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
value in Parent class: 200

value in Parent class: 200value in Parent class: 200
##############
value in Child class: 50
value in Parent class: 200
linux@alive:~/Documents/cpp/program1$ 

*/

class Parent {
    public:
        Parent() = default;
        Parent(int p_member_variable): member_variable(p_member_variable) {}
        ~Parent()= default;
        void print_variable()const{ cout<<"value in Parent class: "<<member_variable;}
        protected:
            int member_variable{200};
};

class Child: public Parent {
    public:
        Child() = default;
        Child(int c_member_variable): member_variable(c_member_variable) {}
        ~Child() = default;
        void display_values() const{
            cout<<"value in Child class: "<<member_variable<<endl;
            cout<<"value in Parent class: "<<Parent::member_variable<<endl;
        }
    private:
        int member_variable{2000};

};

int main(int argc, char const *argv[])
{
    Parent p1; p1.print_variable();
    cout<<endl;

    Child c1(50);
    cout<<endl;
    c1.print_variable();
    c1.Parent::print_variable();

    cout<<"\n##############\n";
    c1.display_values();

    return 0;
}