#include <iostream>                                //  very imp que of while loop
#include<cmath>
#include<ctime>                        //taki same no bar bar na aye 
#include<cstdlib>                      //random no ke generate karne ke liye 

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


//----------------------------------------
                    //guess game (do while loop)
    int guess =0 ;
    int random;
    srand(time(0));                    //imp line
    random=rand()%10+1;                //lastdigit +1
 

 do {
   cout <<"guess a number=\n";
   cin>>guess;
    if (guess>random)
        cout <<"too big\n" ;
  else if (guess<random)
    cout<<"too small\n5"; 
 else if (guess==random)                     //== mistake
    cout <<"congratulations,hurray!! you win!!";
 }while(guess!=random);
return 0;
}
