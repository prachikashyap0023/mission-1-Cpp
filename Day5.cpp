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

 return 0 ; }



