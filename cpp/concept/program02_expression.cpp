#include <iostream>
using namespace std;
/*
PROGAM 002: INITAILIZATION AND SIZE OF VALUES OF EXAMPLES

linux@alive~/Documents/cpproject/pr1$ g++ program02.cpp  
linux@alive~/Documents/cpproject/pr1$ ./a.out 
cat are 0wolf are 1 lion are 7 deer are 21
total are 29CAPACITY OF VALUE1 8 VALUE2 4 VALUE3 4 VALUE4 is 4

*/
int main(int argc, char const *argv[])
{
	int wolf_count;
    int cat_count {};
    int lion_count {7};
    float deer_count {21};
    double wild_animal_count {lion_count+deer_count+wolf_count};
	cout<<"cat are "<<cat_count<<"wolf are "<<wolf_count<<" lion are "<<lion_count<<" deer are "<<deer_count<<endl;
    cout<<"total are "<<wild_animal_count;
    cout<<"CAPACITY OF VALUE1 "<<sizeof(wild_animal_count)<<" VALUE2 "<<sizeof(deer_count)<<" VALUE3 "<<sizeof(cat_count)<<" VALUE4 is "<<sizeof(wolf_count);
    return 0;
}