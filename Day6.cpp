#include <iostream>
using namespace std;
int main() {
    int n  = 81 ,sum =0 ;                                 //SUM
    for (int i =1 ; n >= i ; i++ ) {                        // sum ko initialize karo sum = 0 karke
        sum = sum+i ; // sum += i also be written as
    } cout << "sum =" << sum ;
    
    
  int N =7 , fact = 1 ;                                  //FACTORIAL
  for ( int f =1 ; N >= f ; f++  ) {                     // factorial ko initialize karo fact = 1 karke brcause 0 se pura 0 ho jayega
   // fact = fact*f                                     // multiply ke symbol ko mat bhulna
   fact*= f;
} cout <<"factorial =" << fact ;


int H =15  ;                                    // factors
for (int a =1 ; H >= a ; a++ ) {
   if (H%a==0){                              // ==
    cout  << a <<"\n" ;
   }
}
   
   
   int A = 7 , c=0;                                        // is neither prime nor composite
 for (int t = 1 ; H >= t ; t++) {
  if (A%t== 0)                                             // prime c= count = 2  otherwise composite , factors ke basis par 
      c++ ;
 } cout << c << "\n";


   int i ;
    for ( ; ; ) {                        //start,stop,step ko hata do koi farak nahi hoga wo infinite loop ban jayega
     //condition                    // kisi ek cheeze ko hata do to bhi chalega
    }cout << i ; 


   for ( ; ; ) {             // infinite loop print hello infinite time , for loop ke andar a to gaya bahar jan nahi ata tha
    cout << "hello" ;
   }

   for ( ; ;)      //syntax asked in interview   program ends   not a infinite loop 


   for ( ; ; ) ;       // semicolon laga diya to program end nahi hua wo abhi bhi infinte chal raha hai  infinite loop hai

    return 0; 
}

