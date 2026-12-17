#include<iostream>                    //FUNCTIONS
using namespace std;
void eren () {                         //declaration and definition app ek sath de do 
   cout<<"eren yeager"<<"\n";
   }
   int sum (int a,int b=0){                           //     parameters 
   return a+b;}
  
   int main (){                       //function call 
   eren ();
   cout<<"mikasa\n";
      eren ();
   eren ();
   eren ();
   eren ();
   eren ();  //return nahi diya hai fhir bhi chal raha hai void me
   int gol = sum(61,7);    //3 variable       jab value dal di to  arguments
   cout<< gol <<"\n";
  
  return 0;
  }
//jiska koi nahi uska void 
 
//int sum(int a, int b){
 // return a+b;                    optional neeche bhi likh sakte hai ya int se pehle bhi ek sath
//}
