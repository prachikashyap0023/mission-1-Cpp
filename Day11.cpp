#include<iostream>
using namespace std;

void fact (int a ) {                    //declaration ,definition
 for(int b=1;b<=a ; b++) {
if (a%b==0) {
  cout<<b<<"\n";
}
 } 
}
 
void prime (int w){
int count =0;                          //remember
 for (int g=1; g<=1 ; g++){
  w%g==0;
count ++;                                    //remember
 }
 if (count==2){
  cout << "prime";}
  else if (count !=2){
    cout<<"not a prime no";
  }
 }

 void facto (int u ){
  for (int h=1; h<=u ;h++){
   int factorial =1 ;
factorial=factorial*h;
cout <<factorial;
  }

 }
int main () {                         //call 
  fact(24);                           //namefunction ();        main();
  prime(12);
 facto (21);
  return 0;
}
