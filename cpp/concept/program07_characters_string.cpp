#include<iostream>
#include <cctype> //character manipulation
#include<cstring> //cstring manipulation
#include<string> //string keyword for word or set of words, just like char for one letter
using namespace std;
/*
PROGRAM 007: CHARACTER MANIPULATION AND STRINGS

OUTPUT:
linux@alive:~/Documents/cpproject/pr1$ g++ program07.cpp 
linux@alive:~/Documents/cpproject/pr1$ ./a.out 
CHARACTER MANIPULATION AND STRINGS
Checking character types:
Alphanumeric: ch1= > numeric:62 value:false
Alphanumeric: ch2= D numeric:68 value:true
Alphabet: ch3= @ numeric:64 value:false
Alphabet: ch4= F numeric:70 value:true
Alphabet: ch5= m numeric:109 value:true
Blank spaces, punctuation, finding out lower and uppercase of alphabetic letters
found blank space at sentence indices: [0], [6], [14], [20], [30], [36], [39], [46], [51], 
Making uppercase and lowercase of alphbet letters
Sentence:  Hello there!! Cpp11 Langauge, isn't it better than Cpp20?
totals of blank spaces: 9 punctuation: 5 lower case letters: 36 upper case letters: 4 and digit: 4
uppercases new sentence:  HELLO THERE!! CPP11 LANGAUGE, ISN'T IT BETTER THAN CPP20?
lowercases new sentence: hello there!! cpp11 langauge, isn't it better than cpp20?

CString Library: manipulation
The Sky is really blue string lenght:22 sizeof(message1): 23
The Sky is really blue string lenght:22 sizeof(messgae2): 8
String: Obama, Nbama compare string- pointer:1 normal:-1 otherway: 0
18search 't': try not to laugh!!
search 't': t to laugh!!
search 't': to laugh!!
string:/home/linux/Documents/cpp/program07.cpp last occurance: program07.cpp
concatenation: first destination combine
Hello World!!
target string lenght: 6 source string lenght: 17
target string lenght(changed): 23 Concatenated: Family have strong bond
Rope"s have strongFull Copiedstring: Try not to copy in examination. sizeof(copy1): 8 strlen(copy1): 31
modified copied string: Try not to copy
String: Locate, and do partition 's of string, into words.
Found substring: partition 's of string, into words.
Tokenize: Locate -|-  and do partition  -|- s of string -|-  into words -|- 

String: keyword for word or set of words
Type your name: Bjarne
My name is Bjarne. Hello, World! My planet the Earth: Life and nature exist here. weired message: wwooooowwww!!
linux@alive:~/Documents/cpproject/pr1$ 

*/
int main()
{
	cout<<"CHARACTER MANIPULATION AND STRINGS\n";
	//CHARACTER MANIPULATION AND STRINGS
	cout<<"Checking character types:\n";
	char character[65] {':', ';', '<', '=', '>', '?', '@',
		'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L','M', 'N',
		'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z','[','^', 
		'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
		'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|',
		'}', '~'};
	//alphanumeric
	std::cout<<std::boolalpha;
	bool ch1 = isalnum(character[4]), ch2 = isalnum(character[10]);
	cout<<"Alphanumeric: ch1= "<<character[4]<<" numeric:"<<int(character[4])<<" value:"<<ch1<<endl;
	cout<<"Alphanumeric: ch2= "<<character[10]<<" numeric:"<<int(character[10])<<" value:"<<ch2<<endl;
	//alphabet
	bool ch3 = isalpha(character[6]), ch4 = isalpha(character[12]), ch5 = isalpha(character[47]);
	cout<<"Alphabet: ch3= "<<character[6]<<" numeric:"<<int(character[6])<<" value:"<<ch3<<endl;
	cout<<"Alphabet: ch4= "<<character[12]<<" numeric:"<<int(character[12])<<" value:"<<ch4<<endl;
	cout<<"Alphabet: ch5= "<<character[47]<<" numeric:"<<int(character[47])<<" value:"<<ch5<<endl;
	//blank spaces, punctuation, finding out lower and uppercase of alphabetic letters
	cout<<"Blank spaces, punctuation, finding out lower and uppercase of alphabetic letters\n";
	char sentence [] {" Hello there!! Cpp11 Langauge, isn't it better than Cpp20?"};
	int blank {}, punctuation {0}, lowercase_count = 0, uppercase_count{0}, digit_count{0};
	cout<<"found blank space at sentence indices: ";
	for (size_t i = 0; i < size(sentence); ++i)
	{
		if(isblank(sentence[i])){
			cout<<"["<<i<<"], ";
			++blank;
		}
	}
	cout<<"\nMaking uppercase and lowercase of alphbet letters"<<endl;
	for(auto lt: sentence){
		if(islower(lt)){++lowercase_count;}
		if(isupper(lt)){++uppercase_count;}
		if(isdigit(lt)){++digit_count;}
		if(ispunct(lt)){++punctuation;}
		
	}
	cout<<"Sentence: "<<sentence<<endl;
	cout<<"totals of blank spaces: "<<blank<<" punctuation: "<<punctuation<<" lower case letters: "<<lowercase_count;
	cout<<" upper case letters: "<<uppercase_count<<" and digit: "<<digit_count<<endl;
	//making sentence to upper and lower cases
	char newsentence[] {size(sentence)};
	for (size_t i = 0; i < size(sentence); ++i)
	{newsentence[i] = toupper(sentence[i]);}
	cout<<"uppercases new sentence: "<<newsentence<<endl;
	for (size_t i = 0; i < size(sentence); ++i)
	{newsentence[i] = tolower(sentence[i]);}
	cout<<"lowercases new sentence: "<<newsentence<<endl;

	cout<<"\nCString Library: manipulation"<<endl;
	/* <cstring> library: lenght(strlen), compare{strcmp}, search(strchr), occurancelast(strrchr),
	concatenation(strcat),(strncat)-joining copy(strcpy),(strncpy) locateword(strstr) divideword(strtok) */
	//lenght
	const char message1 [] {"The Sky is really blue"};
	const char *message2 {"The Sky is really blue"};
	cout<<message1<<" string lenght:"<<strlen(message1)<<" sizeof(message1): "<<sizeof(message1)<<endl;
	cout<<message2<<" string lenght:"<<strlen(message2)<<" sizeof(messgae2): "<<sizeof(message2)<<endl;
	//compare
	const char *string_data1 {"Obama"}, *string_data2{"Nbama"};
	char string_data3[]{"Nbama"}, string_data4[]{"Obama"};
	cout<<"String: "<<string_data1<<", "<<string_data2;
	cout<<" compare string- pointer:"<<std::strcmp(string_data1, string_data2);
	cout<<" normal:"<<std::strcmp(string_data3, string_data4);
	cout<<" otherway: "<<std::strcmp(string_data1, string_data4)<<endl;//0- campare are equal
	//searching
	const char *message3 {"try not to laugh!!"};
	cout<<strlen(message3);
	const char *result = message3;
	char target = 't';
	int j {};
	//while((result = strchr(result, target))!=nullptr)
	for (j = 0; (result = strchr(result, target)) != nullptr; ++j)
	{
		cout<<"search '"<<target<<"': "<<result<<endl;
		++result;
	}
	//last occurance
	char message4[] {"/home/linux/Documents/cpp/program07.cpp"};
	char *occurance = std::strrchr(message4, '/');
	if(occurance){ cout<<"string:"<<message4<<" last occurance: "<<occurance + 1<<endl; }

	//concatenation - full joining
	cout<<"concatenation: first destination combine\n";
    char combine1[50] {"Hello "}, message5[50] {"World"};
    strcat(combine1, message5);
    strcat(combine1,"!!");
	cout<<combine1<<endl;
	
	char *combine2target = new char[40]{'F','a','m','i','l','y','\0'};
	char *combine2source = new char[40]{' ','h','a','v','e',' ','s','t','r','o','n','g',' ','b','o','n','d','\0'};
	cout<<"target string lenght: "<<strlen(combine2target)<<" source string lenght: "<<strlen(combine2source)<<endl;
	strcat(combine2target, combine2source);
	cout<<"target string lenght(changed): "<<strlen(combine2target)<<" Concatenated: "<<combine2target<<endl;
	//concatenation - limited joining
	char *combine3target = new char[40]{'R','o','p','e','"','s','\0'};
	strncat(combine3target, combine2source, 12);
	cout<<combine3target;
	//string copy
	const char *message6 {"Try not to copy in examination."};
	char *copy1 = new  char[strlen(message6)+1];
	strcpy(copy1, message6);
	cout<<"Full Copiedstring: "<<copy1<<" sizeof(copy1): "<<sizeof(copy1)<<" strlen(copy1): "<<strlen(copy1)<<endl;
	//limited copy string
	char *copy2 = new  char[strlen(message6)+1];
	strncpy(copy2, message6, 15);
	cout<<"modified copied string: "<<copy2<<endl;
	// locate substring by whole senetence or just one word and partition string into word
	char message7[] = "Locate, and do partition 's of string, into words.";
	cout<<"String: "<<message7<<endl;
	char *locate, *token;
	locate = strstr(message7, "partition");
	if(locate!=NULL){
		cout<<"Found substring: "<<locate<<endl;
	}
	else {cout<<"Not found"<<endl;}
	//partition string into word
	token = strtok(message7, ",'.");
	cout<<"Tokenize: ";
	while(token!=NULL)
	{
		cout<<token<<" -|- ";
		token=strtok(NULL,",'.");
	}
	cout<<endl;
	
	//std::string: set of characters word
	cout<<"\nString: keyword for word or set of words\n";
	string name, greeting("Hello, World!"), weired1 (2,'w'), weired2 (5,'o'), weired3 (4,'w'),weired4(2, '!'); //print senetnce with spaces
	string planet("Earth: Life and nature exist here.");
	string say{greeting, 2,7}, perfer_planet{planet};
	/*say{greeting, 4,6} - greeting -string name
	break from start greeting[4] - 4 'Hell' 'o'
	breaking from next starting with 'o': ", Wor" "ld"
	print output is: "o, Wor" */ 
	cout<<"Type your name: ";
	cin>>name;
	cout<<"My name is "<<name<<". "<<greeting<<" My planet the "<<perfer_planet;
	cout<<" weired message: "<<weired1<<weired2<<weired3<<weired4<<endl;

	return 0;
}