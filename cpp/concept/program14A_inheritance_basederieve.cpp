#include <iostream>
using namespace std;

/*
PROGRAM 014A: INHERITANCE -- base, derieved class

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ program14B.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
Player: [game: Hurling, name:June Bells]
class: public and private
FirstPlayer: [game: Volleyball, name:John Snow]

class: public and protected
Second Player: [game:baseball, name: Adam Sheroff]
linux@alive:~/Documents/cpp/program1$ 

*/

// BASE CLASS1: PUBLIC AND PRIVATE
class Person {
        friend std::ostream& operator<<(std::ostream& out, const Person& person){
            out << "Person {"<<person.first_name<<" "<<person.last_name<<"}";
            return out;
        }
    public:
        Person(){}   
        Person(string& first_name1, string& last_name1){
            first_name=first_name1, last_name=last_name1;
        }
        ~Person(){}
        //getter
        string get_first_name() const{return first_name;}
        string get_last_name() const{return last_name;}
        //setter
        void set_first_name(string_view nf) {first_name=nf;}
        void set_last_name(string_view nl) {last_name=nl;}
    protected:
        string first_pname;
        string last_pname;
    private:
        string first_name{"June"};
        string last_name{"Bells"};
};

// DERIEVE CLASS1: PUBLIC AND PRIVATE
class Player : public Person {
        friend std::ostream& operator<<(std::ostream& out, const Player& player){
            out<<"Player: [game: "<<player.game<<", name:"<<player.get_first_name()<<" "<<player.get_last_name()<<"]";
            return out;
        }
    public:
        Player() = default;
        Player(string_view game1):game(game1){} //-> base_class: private
        Player(string_view game2,string_view pn,string_view pl):game(game2){
            first_pname=pn, last_pname=pl;
        }
        ~Player() {}
        //base-class: protected
        void display_player(){
            cout<<"[game:"<<game<<", name: "<<first_pname<<" "<<last_pname<<"]"<<endl;
        }
    private:
        string_view game{"Hurling"};
};




int main(int argc, char const *argv[])
{
    // default class, if parameter not called
    Player p;
    cout<<p<<endl;
    // Examle CLASS1: PUBLIC AND PRIVATE
    cout<<"class: public and private\n";
    Player p1{"Volleyball"};
    p1.set_first_name("John");
    p1.set_last_name("Snow");
    cout<<"First"<<p1<<endl;

    // Example CLASS2: PUBLIC AND PORTECTED
    cout<<"\nclass: public and protected\n";
    Player p2("baseball","Adam","Sheroff");
    cout<<"Second Player: ";
    p2.display_player();

    return 0;
}