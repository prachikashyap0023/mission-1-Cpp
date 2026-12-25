#include<iostream>            //string class
using namespace std;
int main(){

string name = {"molu"} ;      //string me size nahi likhte char size me likha jata hai
string name1 ={"bhai"};
cout<< name.length()<<"\n";   //size find kar sakte hai
cout<<name.size()<<"\n";         //size=length
   //+ use karte hai catenation me 
name += name1;    //pehle wale me dusre ko jod rahi hu
cout<<name<<"\n";
//comparision
cout<<(name>name1)<<"\n";                   //always in parenthesis     
cout<<(name<name1)<<"\n";                   //0 = false , 1= true
cout<<(name==name1)<<"\n";
//for add +,append
cout<<name.append(name1)<<"\n";
cout<<name.insert(3,"koyal")<<"\n";  //where,what 
cout<<name.erase(5,4);

string name2 ={"jolochips"};
cout<<name2.substr(0,3)<<"\n";
cout<<name2.find("jack")<<"\n";
cout<<name2.replace(2,3,"mno")<<"\n";

char rose[100] ;           //QUE1
cin>>rose;

cout<<rose<<"\n";
//QUE2
int size =0;
for(int i=0;rose[i]!='\0';i++){
size++;
}
cout<<size;

   return 0;
}

