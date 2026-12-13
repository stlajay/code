#include <iostream>
#include <concepts>
#include <type_traits> //is_concepttype_v
#include <string> //require clause: compound
using namespace std;

/*

PROGRAM 011: concepts: standard built-in typeS

OUTPUT:
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: standard built-in type
syntex 03
result (char): 30
result (int): 34
result (double): 21.1
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: standard built-in type
syntex 04
result (char): 30
result (int): 34
linux@alive:~/Documents/cpp/program1$
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own types
syntax 01
result (char): 30
result (int): 34
linux@alive:~/Documents/cpp/program1$
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own types
syntax 02
result (char): 30
result (int): 34
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own types
syntax 03
result (char): -56
result (int): 253
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own types
syntax 04
increment(double): 35.043
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own types
syntax 04
result (char): 31
result (int): 35
result (double): 22.1
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: requires clauses simple
syntax 01
result (char): 145
result (int): 34
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: requires clauses nested
syntax 01
result (char): 145
result (int): 34
result (double): 22.1
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: requires clauses compound
syntax 02
result (char): 145
result (int): 34
result (double): 22.1
linux@alive:~/Documents/cpp/program1$ 
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: build your own compound with string
syntax 04
result (char): 145
result (int): 34
result (double): 21.1
result (string): helloworld
linux@alive:~/Documents/cpp/program1$  
linux@alive:~/Documents/cpp/program1$ g++ -std=c++20 program11.cpp -o execute
linux@alive:~/Documents/cpp/program1$ ./execute 
concepts: logical combinations
syntax 01
result (char): -109
result (int): 36
result (double): 23.1 
linux@alive:~/Documents/cpp/program1$ 

*/

//syntex 01 - only work with int, char (replace 'add1' to 'add')
template <typename T>
requires integral<T>
T add1(T a, T b){
    return a + b;
}

//syntex 02 - only work with int, char (replace 'add2' to 'add')
template <std::integral T> // or <integral T>
T add2(T c, T d){
    return c + d;
}


//syntex 03 - work with all int, char, double (replace 'add3' to 'add')
auto add3(auto e, auto f){
    return e+f ;
}

//syntex 04 - only work with int, char (replace 'add4' to 'add')
template <typename T>
T add4(T g, T h) requires std::integral<T> {
    return g + h;
}

// Building your own concepts
// syntax 01 - type1
template <typename C>
concept myintegral = std::is_integral_v<C>;

template <typename C>
requires myintegral<C>
C add5(C a, C b){
    return a + b;
}

// syntax 01 - type2
myintegral auto add6(myintegral auto e,myintegral auto f){
    return e+f ;
}

// syntax 02 - type1
template <typename C>
concept multipiable = requires (C m, C n){
    m * m;
};

template <typename C>
requires multipiable<C>
C add7(C m, C n){
    return m * n;
}

// syntax 03 - type2
template <typename C>
concept incremental = requires (C m){
    m+=1;
    ++m;
    m++;
};

template <typename C>
requires incremental<C>
C add8(C m){
    return ++m;
}
// syntax 03 - type2
template <typename C>
requires incremental<C>
C add9(C m, C n){
    return ((++m) + n);
}

// REQUIRES CLAUSES:Zooming in
// simple and nested requirements
template <typename R>
concept tinytype = requires (R v){
    sizeof(R) < 4; // simple requirement - only enforce syntax and int, char, double works
    requires sizeof(R) <= 4; //nested requirements = int and char only
};

tinytype auto add9 (tinytype auto p, tinytype auto q){
    return p+q;
}
// compound requirements
template <typename W>
concept addable = requires (W v, W u){
    {v + u}; //compound requirement
    // result of char, int, double and string
    //{v+ u} -> convertible_to<int>;
    //{v+ u} noexcept -> convertible_to<int>; 
    //check if (u+v) is valid syntax and result is convertible to int (optional)
};

addable auto add10 (addable auto p, addable auto q){
    return p+q;
}

//LOGICAL COMBINATIONS OF CONCEPTS
template <typename L>
concept tiny = requires (L v){
    sizeof(L) < 4;
    requires sizeof(L) <= 4;
};

template <typename L>
//requires std::integral<L> && tiny<L>
requires std::integral<L> || std::floating_point<L>
L add (L a,L b){
    return ((++a) + (++b));
}


int main()
{
    //concepts: standard built-in type:: results
    //cout<<"concepts: standard built-in type:\nsyntax 01\n";
    cout<<"concepts: build your own types\nsyntax 01\n";
    //cout<<"concepts: requires clauses simple\nsyntax 01\n";
    //cout<<"concepts: requires clauses nested\nsyntax 01\n";
    //cout<<"concepts: requires clauses compound\nsyntax 01\n";
    //cout<<"concepts: logical combinations || or &&\nsyntax 01\n";
    char a1 {125}, a2{20}; // a1 = 10 before tinytype
    auto rs1 = add(a1,a2);
    cout<<"result (char): "<<static_cast<int>(rs1)<<endl;

    int a3 {11}, a4{23};
    auto rs2 = add(a3,a4);
    cout<<"result (int): "<<rs2<<endl;

    double a5 {19.109004}, a6{1.991};
    auto rs3 = add(a5,a6);
    cout<<"result (double): "<<rs3<<endl;

    //string s1{"hello"}, s2 {"world"};
    //auto rs4 = add (s1,s2);
    //cout<<"result (string): "<<rs4<<endl;
    /*double a7(34.043);
    auto increment = add(a7);
    cout<<"increment(double): "<<increment<<endl;*/

    // concept and auto keyword in main() function
    std::integral auto r1 = add(10, 9);
    std::floating_point auto r2 = add(12.89, 12.99);

    return 0;
}