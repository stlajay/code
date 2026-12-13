#include <iostream>
#include <string>
#include <string_view>
using namespace std;
/*
PROGRAM 014D: INHERITANCE-- default constructor() with argument,
                            custom constructor(parameter),
                            copy constructor, inheriting base constructor,
                            destructor

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14D.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
default constructor() with argument
Default constructor for person class
Default constructor for student class
Default constructor for enggstudent class

custom constructor(parameter)
Custom constructor for person class
Person [Full name :Alex Daren, Age:27, Address:Miami Street]
Custom constructor for person class
Custom constructor for student class
student [Full name : Ana San,age : 27,address : Liverpool Street,project_count : 4]
Custom constructor for person class
Custom constructor for student class
Custom constructor for enggstudent class
Engineer [Full name : Shiyang Tran,age : 27,address : Moscow Area,project_count : 4]

copy constructor with parameter
COPY Custom constructor for Person class
COPY Custom constructor for student class
copy class student s2::
student [Full name : Ana San,age : 27,address : Liverpool Street,project_count : 4]
COPY Custom constructor for Person class
COPY Custom constructor for student class
COPY Custom constructor for enggstudent class
copy class enggstudent s2::
Engineer [Full name : Shiyang Tran,age : 27,address : Moscow Area,project_count : 4]

inheriting base constructor
Custom constructor for person class
Custom constructor for student class
student [Full name : Ash Stanley,age : 54,address : Sweden Street,project_count : 9]

DONE!! DESTRUCTOR
Destructor for student class called.... 
Destructor for Person class called.... 
Destructor for enggstudent class .... 
Destructor for student class called.... 
Destructor for Person class called.... 
Destructor for student class called.... 
Destructor for Person class called.... 
Destructor for enggstudent class .... 
Destructor for student class called.... 
Destructor for Person class called.... 
Destructor for student class called.... 
Destructor for Person class called.... 
Destructor for Person class called.... 
Destructor for enggstudent class .... 
Destructor for student class called.... 
Destructor for Person class called.... 
linux@alive:~/Documents/cpp/program1$

*/

//MULTILEVEL INHERITANCE: person -> student -> enggstudent
// base: person
class Person
{
    friend std::ostream& operator<<(std::ostream& out, const Person& person){
        out << "Person [Full name :" << person.get_full_name() <<
                      ", Age:" << person.get_age() <<
                      ", Address:" << person.get_address() << "]";
        return out;
    }
public:
    Person() { cout<<"Default constructor for person class\n"; }
    // custom constructor
    Person(std::string_view fullname,int age,string_view address): full_name{fullname}, p_age{age},addr{address}{
        cout<<"Custom constructor for person class\n";
    }
    // copy constructor
    Person(const Person& source) : full_name(source.full_name), p_age(source.p_age), addr(source.addr) {
        cout<<"COPY Custom constructor for Person class\n";
    }
    ~Person(){cout<<"Destructor for Person class called.... \n";}
    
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
private:
    string addr{"None"};
};


// Derieve- student to public person
class student : public Person
{
friend std::ostream& operator<<(std::ostream& out , const student& operand){
     out << "student [Full name : " << operand.get_full_name() <<
                    ",age : " << operand.get_age() << 
                    ",address : " << operand.get_address() <<
                    ",project_count : " << operand.project_count << "]";
    return out;   
}
public:
    student(){ cout<<"Default constructor for student class\n"; }
    // custom constructor
    student(string_view full_name,int p_age,string_view address, int project_count1): Person(full_name, p_age,address),project_count(project_count1){
        cout<<"Custom constructor for student class\n";
    }
    // copy constructor
    student(const student& copyS): Person(copyS) ,project_count(copyS.project_count) {
        cout<<"COPY Custom constructor for student class\n";
    }
    // destructor
    ~student(){cout<<"Destructor for student class called.... \n";}

    // inheriting base constructor(whole Person class)
    using Person::Person;
    
    void build_something(){
        full_name = "Ana Rider"; // OK
        p_age = 23; // OK
        //addr = "8NA STREET UA"; Compiler error
    }

    int get_project_count() const{
        return project_count;
    }
    
private : 
    int project_count{0};
};


class enggstudent : public student
{
    friend std::ostream& operator<<(std::ostream& out, const enggstudent& operand){
     out << "Engineer [Full name : " << operand.get_full_name() <<
                    ",age : " << operand.get_age() << 
                    ",address : " << operand.get_address() <<
                    ",project_count : " << operand.get_project_count() << "]";
    return out;   
}
public:
    enggstudent(){ cout<<"Default constructor for enggstudent class\n"; }
    // custom constructor
    enggstudent(string_view full_name,int p_age,string_view address, int project_count1, string_view project_name1): 
        student(full_name,p_age, address, project_count1),project_name(project_name1){
            cout<<"Custom constructor for enggstudent class\n";
        }
    // copy constructor
    enggstudent(const enggstudent& copyE): student(copyE), project_name(copyE.project_name) {
        cout<<"COPY Custom constructor for enggstudent class\n";
    }
    // destructor
    ~enggstudent() {cout<<"Destructor for enggstudent class .... \n";}
    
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
    std::string project_name{"None"};

};


int main(){
    cout<<"default constructor() with argument\n";
    enggstudent eg;

    cout<<"\ncustom constructor(parameter)\n";
    Person p1("Alex Daren",27,"Miami Street");
    cout<<p1<<endl;

    student s1("Ana San",27,"Liverpool Street", 4 );
    cout<<s1<<endl;

    enggstudent e1("Shiyang Tran",27,"Moscow Area", 4, "Cognitve");
    cout<<e1<<endl;

    cout<<"\ncopy constructor with parameter\n";
    student s2(s1);
    cout<<"copy class student s2::\n"<<s2<<endl;

    enggstudent e2(e1);
    cout<<"copy class enggstudent s2::\n"<<e2<<endl;

    //inheriting base constructor: whole base(using Person::Person;)
    cout<<"\ninheriting base constructor\n";
    student stn("Ash Stanley",54, "Sweden Street", 9);
    cout<<stn<<endl<<endl;

    cout<<"DONE!! DESTRUCTOR\n";

    return 0;
}