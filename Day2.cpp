#include <iostream> // same alphabets use mat karna always use different .
using namespace std ;
int main () {
 int ch = 'a';// int use kiya for a character
 cout << ch << "\n" ;
 cout << ch + 1 << "\n";
 cout << ch + '1'<< "\n";// '1'  is character here not a simple number .
 
 // arithmetic operators 
 int a = 10 , b = 4 ;
 cout << a+b << "\n";
 cout << a-b << "\n";
 cout << a*b << "\n";
 cout << a/b << "\n";
 cout << a%b << "\n";// % is called modulus in short mod . give reminder as otput
 // ++ increment ( add 1), -- decrement (subtract 1)
 int j =2 ;
cout << ++j << "\n" ;// pehle add hoga phir print hoga dusri line me
cout << j++ << "\n" ; // pehle same number print hoga fhir add hokar print hoga next kine me 
cout << j-- << "\n" ;// pehle same number print hoga and then subtract hoga 
cout << --j  << "\n" ; // pehle subtract hoga fhir print hoga 
int k = 6 ;
cout << ++k +2 << "\n";

// Relational operators , true = 1 ,false =0
int t = 5 , g = 6 ;
cout << (t>g) << "\n" ; // parenthesis is very important  
cout << (t<g) << "\n" ;
cout << (t>=g) << "\n" ;
cout << (t<=g) << "\n" ;
cout << (t==g) << "\n" ; 
cout << (t!=g) << "\n" ; //! means not , != not equal  to 

//assignment operator  means short me likhna 
int d = 5 ;
//d = d + 10 ; short form me likhna ho to  easy rahega 
d += 10 ;
/*d -= 10 ;
d /= 10 ;
d *= 10;*/
cout << d << "\n";

//logical operators or ||, and && , not !  when two conditdions ko check karna ho .
cout << ( (500 < 67) && (90 > 99)) << "\n";
 /*and operator hai to ek bhi satasfied nahi karta to false ho
 agr pehle wala hi false hoga to wo age dusra check hi nahi karega .*/
cout << ((67>98) || ( 56 < 45)) << "\n";// or operator  dono conditions ko dekhta hai 
cout << (!( 67 > 98) || (56 < 45)) << "\n";
// ! jiske bhi samne laga do opposite kar dega result ko .

return 0;
}
