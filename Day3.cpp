#include <iostream>
#include <string>
using namespace std ;
int main() {
 string name ; // char = 'a' but for lot of characters  use string 
  int age ;
  cout << "enter your age " ;
   cin >> age ; 
   cout<< "enter your name " ;
 cin >> name ;
    cin.ignore();
    getline (cin,name)  ;
    cout << "hello " << name << ",your age is " << age << "\n" ;
   
    double r,t,y;
    cout << "number 1 =" ;
    cin>> r;
    cout<< "number 2 =" ;
    cin>> t ;
    cout << "number 3 =" ;
    cin >> y;
     cout << "average of three numbers  =" << (r+t+y)/3 << "\n" ;
     //or in short 
     int f, g,h , sum ,avg ;
     cout <<"three numbers are =" ;
     cin >> f >>g >> h ;
     sum = f+g+h ;
     avg = sum /3 ;
     cout << "avg of three numbers =" << avg << "\n" ;  

     //swaping of numbers  a=q, q=  third variable , third variable is temporary =a
     int a= 2 , b = 3;
     int kajal = a ;
     kajal = b ;
     a=b; 
     cout << "a" << a << "b" << b ;
 
char ch;
cin >> ch ;
cout << "ascii value" << (int)ch << "\n" ; // (int)ch  very important andar wala int usko kehta hai ki integer value me convert kar 

   return 0 ;
   
}
