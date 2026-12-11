#include <iostream>      //jab bhi conditions wale question ho ya determine karne wale ques ho use this if , else if 
using namespace std ;
int main() {
    int a= 87 , b = 54 ;
    if (a<b){
        cout << a << "\n" ;
    }else if (b<a) {         // ye dusri condition chali because ye(true) hai isliye (b) print hua.
        cout << b <<'\n' ;
    }
  int n =9 ;
  if(n%2 == 0) {
    cout << "even " << "\n" ;
  } else if (n%2 != 0) {
    cout << "odd " << "\n" ;
  }
   int t = -5;
   if (t ==0) { // very very important == do bar lagao please andar 
    cout <<"t is zero" <<"\n" ;
   } else if  (t >0 ) {
    cout << "t is positive" << "\n" ;
   } else if (t<0) {
    cout << "t is negative" << "\n";
   }
    
   int k = 1900;        // year is called a leap year if it is divisible by 4
   if (k%4 == 0) {
    cout << "is a leap year" << "\n" ;
   } else if (k%4 !=0) {
    cout << "not  a leap year" << "\n" ;
   }
    // century year me last two 0 hata kar check karna hota hai divisible by 400 .

   int amount = 8000 ;
   float dis;
   float totalamou ;
   if (amount > 0 && amount <5000 ) 
   dis = 0 ;                          // in single line we have neglected curly brackets.
   else if (amount > 5001 && amount < 7000)
   dis = 0.05;
   else if (amount > 7001 && amount < 9000)
   dis = 0.1;
   else if (9000< amount) 
   dis = 0.2 ;

   totalamou = amount - (amount *dis) ;
   cout <<"total bill is =" << totalamou << "\n" ;


  int bill, units = 800  ;
  if (100<units) 
 bill = units *4.2 ;
 else if (units < 101 && units > 200) 
 bill = 100*4.2 + (units - 100 )*6 ;
 else if (units < 201 && units > 400 ) 
 bill = (units - 400)*13 +200*8 +100*6 +100 *4.2 ;

 cout << "total bill is =" << bill <<"\n" ;

 int age = 21 ;
 if (age >=18 ) {
    cout << "eligible to vote " << "\n" ;
 } else if (age < 18 ) {
    cout << "not eligible for vote  " << "\n" ;
 }

 int h = 23354770 ;
 if (h%5 ==0){
    cout << "divisible by 5" << "\n" ;
}else if (h%5 != 0 ) {
    cout << "not divisible by 5 " << "\n" ;
}

char ch  = 'u';
if ( ch >='A'  && ch <= 'Z') {
    cout << "uppercase" << "\n" ;
} else if (ch >= 'a' && ch <= 'z') {
    cout << "lowercase" << "\n " ;
}

    return 0;
} // else if tabhi chalega jab upar wala false ho
