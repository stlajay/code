#include <iostream>
#include <string>
#include <string_view>
using namespace std;
/*
PROGRAM 014C: INHERITANCE -- getting back member in scope to class to other class

OUTPUT:
NOTING

*/


class Person
{
    friend std::ostream& operator<<(std::ostream& out, const Person& person){
        out << "Person [Full name :" << person.get_full_name() <<
                      ", Age:" << person.get_age() <<
                      ", Address:" << person.get_address() << "]";
        return out;
    }
public:
    Person() = default;
    Person(std::string_view fullname,int age,const std::string address): full_name{fullname}, p_age{age},addr{address}{}
    ~Person(){}
    
    //Getters
    std::string get_full_name()const{
        return full_name;
    }
    
    int get_age()const{
        return p_age;
    }
    
    std::string get_address()const{
        return addr;
    }


    int add(int a, int b) const{
        return a + b ;
    }

    int add(int a, int b, int  c) const{
        return a + b + c;
    }

    void do_something() const{
        std::cout << "Hello" << std::endl;
    }
public:
    std::string full_name{"None"};
protected: 
    int p_age{0};
private : 
    std::string addr{"None"};
};

class student : private Person
{
friend std::ostream& operator<<(std::ostream& out , const student& operand){
     out << "student [Full name : " << operand.get_full_name() <<
                    ",age : " << operand.get_age() << 
                    ",address : " << operand.get_address() <<
                    ",contract_count : " << operand.contract_count << "]";
    return out;   
}
public:
    student(){}
    ~student(){}
    
    void build_something(){
        full_name = "Ana Rider"; // OK
        p_age = 23; // OK
        //addr = "8NA STREET UA"; Compiler error
    }

    public : 
        using Person::add;

    protected : 
        using Person::get_full_name;
        using Person::get_age;
        using Person::get_address;
        //using Person::addr; // Compiler error

    int get_contract_count() const{
        return contract_count;
    }
    
private : 
    int contract_count{0};
};


class enggstudent : public student
{
    friend std::ostream& operator<<(std::ostream& out, const enggstudent& operand){
     out << "Engineer [Full name : " << operand.get_full_name() <<
                    ",age : " << operand.get_age() << 
                    ",address : " << operand.get_address() <<
                    ",contract_count : " << operand.get_contract_count() << "]";
    return out;   
}
public:
    enggstudent(){}
    ~enggstudent() {}
    
    void build_road(){
        //get_full_name(); // Compiler error
        ///full_name = "Daniel Gray"; //Compiler error
        //p_age = 45; // Compiler error

        add(10,2);
        add(10,2,4);
    }

    public : 
        //using Person::do_something; // Compiler error
	
private : 
    std::string m_speciality{"None"};

};


int main(){

}