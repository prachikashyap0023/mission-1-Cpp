#include <iostream>
using namespace std ;
 int main () {                  // very very very important question
char ha  = 'w';              // nested if method 
if ((ha >= 'a' && ha <= 'z') || (ha >= 'A' && ha <= 'Z') ) {
    if ( ha == 'a' || ha == 'e' || ha == 'i' || ha == 'o'|| ha == 'u') { 
        cout << "vowel" ;
    } else {
        cout << " otherwise consonent" << "\n"   ;          // == lagana very very important not = 
    }
}                         // if use karna with curly brackets then else usekarna with curly brackets


int j = 8 ;
if ( j == 12 , 1,2) { cout << "winter" << "\n" ;}
else if ( j == 3,4) { cout << "spring " ;} 
else if (j == 5,6 ) { cout << "summer" ;} 
else if (j == 7,8,9) { cout << "monsoon";}
else if (j == 10,11,12) { cout << "autumn" ;} 

// switch case very very important for interview
int day = 6  ;                         // fall through tab hota hai jab break apply na karne par code fall kar jata hai .
switch(day) {                             
case 1 : cout << "monday\n " ;
 break ;
case 2 : cout << "tueday\n " ;
 break ;
case 3 : cout << "wedday\n " ;
 break ;
case 4 : cout << "thursday\n " ; 
break ;
case 5 : cout << "friday\n " ;
 break ;
case 6 : cout << "saturday\n " ; 
break ;
case 7 : cout << "sunday\n " ; 
break ; } 
/*fall through :- 
 if you forget to put break , the program does not stop at that case . it falls down next to other cases and keeps running . */

 
   // brackets ke sath kholna hai very important :-  switch ( condition)  {    }
   char ch = 'h' ;
   switch (ch) {
    case 'a' : cout << "vowel" ;
    break ;
        case 'e' : cout << "vowel" ;
    break ;

    case 'o' : cout << "vowel" ;
    break ;

    case 'i' : cout << "vowel" ;
    break ;

    case 'u' : cout << "vowel" ;
    break ;

default :
 cout << "consonent " ;
    break ;

   }
/*if (age >= 18 ) {cout << "valid voter " ; } else (age < 18 )  { cout << "not a valid voter" ;} 
itne lambe code ko me short me likh sakti hu by using ternary operator*/

// ternary operator (short code ) in one line .

int age = 12;
// condition ? statement 1 : statement 2 ;
(age >= 18) ? cout << "valid voter" : cout << "not  a valid voter ";
// if condition is true then statement 1 is also true 
// if condition id false then statement 2 is also false .


// loops      for , while , do-while             for (condition){      }

//  ****for (start,stop,step)         /*           SSS
int i=5 ;
for (int i = 1; i <= 5 ; i++){
    cout << "hello moto "  <<"\n" ;
}                                                
 int y = 10 ;
 for (int y = 1 ;  y<= 10 ; y ++) {           // very very imp beech me ; ayega , nahi 
    cout << " hello world " ;  
 } 
 
 int n =5 ;                    // yaha number N to 1 likhna hai ulta .
 for (int s = n ; s >= 1 ; s-- ){
   cout << s << "\n" ; 
 }


// very imp que in sum      stop me always condidtion aise banao ki maximum ki tarf rahe bada
int r , V=23 ,sum =0 ;
for(int r = 1 ; V>= r ; r++ ) {
  sum = sum + r;
} cout << "sum =" << sum ;
 // sum = 0 likho always in sum que     always maximum value assign karna mat bul jana 
 return 0 ; }



