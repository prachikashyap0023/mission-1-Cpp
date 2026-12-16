#include<iostream>                 // square pattern
using namespace std;
int main() {
  for (int i=1 ; i<=5 ; i++){
    for (int h =1 ;h<=5 ; h++){
    cout << "$ ";}            // space de dena square banane ke liye
    cout << "\n";    }           // important next kine bahar doge loop ke
 
 
   for (int q=1; q<=5 ; q++){         //rows                      right angle triangle
    for (int w=1;w<=q ;w++){
      cout <<"* ";
    }cout <<"\n";
   }
 
  for (int e=5; 1<=e ; e--){                //inverted right angle
    for (int r =1 ; r <=e ; r++){
      cout <<"* " ; 
    } cout <<"\n";
  } 

  for(int t=1;t<=5;t++){                                   // triangle
    for(int y=1; y<=5-t ;y++)           //space =n-i          
   cout << " " ;
   for(int y=1;y<=t ; y++)               //start =n
   cout<< "* " ;
   cout << "\n";}                   // \n ko andar lena loop ke 

   for (int u=1;u<=5;u++){             
    for(int o=1; o<=5-u+1;o++){             //space=n-i+1
      cout << " ";
    } for(int o=1; o<=u-1; o++) {                     //start=i-1
    cout <<"*";
    } cout << "\n"  ;           
   } 

    for(int p =1 ;p<=5 ; p++){                   
      for (int a = 1; a<=5-p ; a++){
        cout<<" ";
      }for(int a= 1; a<= 2*p - 1 ; a++){   //*sumbol la use hoga otherwise different ban jayega
        cout <<"*";
      } cout <<"\n";
    }

    for(int s=1;s<=5;s++){              //space wale que
      for(int d =1; d<=5-s ; d++){
        cout<<"  ";
      }for(int d=1; d<=s; d++){
        cout<<"* ";
      }cout<<"\n";
    }
   
    for(int f =5 ; 1<=f ;f--){              // reverse
     for(int g=1 ; g<=5-f ; g++){
      cout<<"  ";
     }for(int g=1 ;g<=f ; g++){
     cout <<"* ";
     } cout <<"\n";


      //vstar
  int n =5;                      // galti n ko declare karo initialize ke bad 
  for (int i = 1 ; i <= 5 ; i++){
    for (int j =1 ; j<10 ; j++){
      if ((i==j) ||( i== 2*n-j)) {
      cout << "* "; }
   else if ( (i!=j || i!= 2*n-j))
   cout <<" ";
} cout<<"\n";
  }

  //diamond pattern        mistake- pele space fhir star karna hai ulta nahi
  int m =5 ;
  for (int u = 1; u<=5 ; u++){
    for (int v = 1; v<= 5-u; v++)
    cout <<" ";
    for (int v=1 ; v<=u ; v++)
    cout << "*  ";
  cout << "\n";}
  for (int u =m-1; 1<=u ;u--)       //reverse kar raho ho jis point se
{
for (int v=1 ;v<=5-u ; v++)
cout <<" ";
for (int v=1;v<=u ; v++)
cout<<"*  ";
cout <<"\n";}
      
    return 0;
}
