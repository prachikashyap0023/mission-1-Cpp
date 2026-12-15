#include <iostream>                                //  very imp que of while loop
#include<cmath>
using namespace std ;
int main() {
    int A = 458,c=0;                       //c=0 always bahar
    int copy=A;                            //imp
 // count karenge power ko
 while(A>0) {
    c++;
    A/=10;
 }
 A=copy;      //imp
 int lastD ,sum =0 ;
 while(A>0){
    lastD =A%10;
    sum+= round(pow(lastD,c));  //round lagana imp hai 
    A/=10;
 }
A=copy;    //imp
//cout << sum;
(sum==A)?cout<<"armstrong":cout<< "is not armstrong\n";   //== mat bhulna



//DO -WHILE loop
int H=5;
int i=1;    //start
do{
    cout << "hello world\n"; //statement
    i++;                     //step
}
while(H>=i);             // semicolon is vimp     last me condition leta hai 

return 0;
}
