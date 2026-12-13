#include <iostream>
using namespace std;

/*
PROGRAM 014A: INHERITANCE -- class access specifiers

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14B.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Name: NONE Age: 0 and adress: NONE
Name: Viole Stanley Age: 0 and adress: NONE
linux@alive:~/Documents/cpp/program1$ 

*/

// BASE CLASS with private, protected and public
class base1 {
    //ostream: printing strings
        friend ostream& operator<<(ostream& out, const base1& bs1){
            out<<"Name: "<<bs1.fullname<<" Age: "<<bs1.age<<" and adress: "<<bs1.adrs<<endl;
            return out;
        }
    public:
        string fullname{"NONE"};
        base1() = default;
        base1(string_view fname, int old, string addr)
        {fullname=fname, age=old, adrs=addr;}
        ~base1() {}
        //getter
        string get_fullname(){return fullname;}
        string get_adrs()const{return adrs;}
        int get_age(){return age;}
    protected:
        int age{0};
    private:
        string adrs{"NONE"};
};


// DERIEVED TO public BASE ########### PUBLIC
class derieved1: public base1 {
    public:
        friend std::ostream& operator<<(std::ostream& out, const derieved1& dv1){
            out<<"Name: "<<dv1.fullname<<" Age: "<<dv1.age<<" and adress: "<<dv1.get_adrs()<<endl;
            return out;
        }
    public:
        derieved1() = default;
        ~derieved1(){}
        void display_dv1() {
            fullname="Stella White";
            age=112;
            //adrs="ST 568 Street UA"; private from base1: Compiler error
        }
    private:
        int paid;
};


// DERIEVED TO protected BASE ########### PROTECTED

class derieved2: protected base1 {
    friend std::ostream& operator<<(std::ostream& out, const derieved2& dv2){
            out<<"Name: "<<dv2.fullname<<" Age: "<<dv2.age<<" and adress: "<<dv2.get_adrs()<<endl;
            return out;
    }
    public:
        derieved2() = default;
        ~derieved2(){}
        void put_dv2(){
            fullname = "John Doe";
            age = 20; //ok
            //adrs = "MT 20 #56 UKB" con't access fom base 1
        }
    private:
    int currency;
};


// DERIEVED TO private BASE ########### PRIVATE

class derieved3: private base1 {
    public:
        derieved3() = default;
        ~derieved3(){}
        void put_private(){
            fullname = "Ana Breklrey";
            age = 12;
            //adrs = "N5 238#998 UNA STRRET UA";
        }
    private:
};


// ------------------------------------------------------- //
int main(int argc, char const *argv[])
{
    base1 b1;
    cout<<b1;
    // DERIEVED TO public BASE
    derieved1 d1;
    d1.fullname = "Viole Stanley";
    //d1.age = 34; //can't be used derieved1 of protected and private from base1(public): Compiler error
    cout<<d1;

    // DERIEVED TO protected BASE
    derieved2 d2;
    //d2.fullname = "Adariline Ellisa"; //can't be used derieved2 of public, protected and private from base1(protected): Compiler error

    // DERIEVED TO private BASE
    derieved3 d3;
    //d3.fullname = "Nial wang"; //can't be used derieved3 of public, protected and private from base1(private): Compiler error

    return 0;
}