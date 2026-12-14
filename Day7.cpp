#include <iostream> 
#include <cmath>                        // while loop
using namespace std;
int main () {                              // for (int i=1 ; N>=i ; i++)

    int N = 5;   //initialize
    int i = 1 ;  //start
    while (N>=i) {      //stop
        cout << "japan" ; //statement
        i++ ;   //step
         }

    int M =569 ,lastdigit ,sum=0; //initialize                     prhle mod se akhiri digit , fhir divide wo last digit remove hi jayegi
        // no start 
    while (M>0) { //stop
     lastdigit = M%10 ;
     //cout << "lastdigit" <<lastdigit <<"\n" ;
     M/=10 ;
     sum = sum + lastdigit ; //sum+=lastdigit;
     cout << "sum =" << sum << "\n" ; }

     int B = 678 ,number =0 ;                         // jugad by my side
      // no start
      while (B>0) {
      //steps
    number = B%10;
    cout << number  ;
    B/=10 ;          // remember B/10=
    } {
cout << "number" << number << "\n";
     }
                                                  
        //original solution            
    int V = 8786566 ,lastdigi1 ,rever =0 ;               // gadbad rev=0    jab nomber reverse wale que ho     
    while (V>0) {
       lastdigi1 = V%10;
    V/=10 ;
     rever = rever*10 + lastdigi1 ;
    } { cout << rever << "\n";}
     
     //palindrom   koi number ya us number ka reverse dono equal hona cahiye . example 1221 ,121 ,
     int C = 4446444 , lastdigit2 ,rever2 =0;
     int copy =C ;                                // copy =N  jab apko N ki dobara jarurat pade code me 
     while (C>0) {
        lastdigit2 = C%10 ;
        rever2 = rever2*10 + lastdigit2 ;                                    // % and / dono ek sath chalte hai inke concepts in 1 que
      C/=10 ;
    }
    (rever2==copy)? cout << "palindrom":cout <<"not a palindrom" ;    //ternary operator
    /* jab bhi apko number last me use karna ho to 
    int copy ka use karna cahiye */ 

return 0;  }
