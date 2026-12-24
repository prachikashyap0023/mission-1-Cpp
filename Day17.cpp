#include<iostream>   
#include<cstring>          //str se related functions us karne ke liye cstring imp hai  ,loop ki jarurat nahi hoti 
using namespace std;
int main(){
//string me always charcaters
char name[90];

cout<<"enter";
cin.getline(name,90);   //for space
cout<<name;

//QUE find size of word given to you
char name1[100];
cout<<"enter=";
  
cin>>name1;         //cin.getline() use for sentences

int size=0;
for(int i=0; name1[i]!='\0'; i++){
    size++;
}
cout<<size;


//character find in string
char name2[100];      //space bhi ek charcater hai

cout<<"enter a number =";
cin.getline(name2 ,100);

int count=0;
for(int i=0;name2[i]!='\0';i++){
    count++;
}

cout<<"characters="<<count;
 

//basic commands
//strlen = for length

char str[100];  //initialize
cin>>str;       //input

cout<<"length ="<<strlen(str);  //input


//strcpy

char str1[100]={"gappa"};                                    //double inverted inside 
char str2[100]={"gol"};

strcpy(str2,str1);   //dusre* ki value ap pehle* me dal rahe ho

cout<<str2;


//strcat add karta hai

char rose1[100]={"mashmallo "};
char rose2[100]={"is my favourite"};

strcat(rose1,rose2);
cout<<rose1;


    //strcmp   ascii value pe depend karet hai ki +,-,0   compare 

char jack1[30]={"owl"};
char jack2[30]={"cat"};

strcmp(jack1,jack2);

cout<<strcmp(jack1,jack2);
    return 0;
}


    
