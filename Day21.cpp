#include<iostream>
#include<algorithm>
using namespace std;
int main(){          //QUE 4 find the first repeating character in astring 
string una ;
cin>> una;

for(int i=0; i<una.size(); i++){
    for(int j=i+1;j<una.size();j++ ){
        if(una[i]==una[j]){
            cout<< una[i];
        }
    }
}

// pointers
int f= 4;
int *point = &f;

cout<< *point<<"\n";   // * = value of
cout<< &f <<"'\n";             // & = address of

int x=4 ,y=3;
int *ptr = &x;
int *ptr1 = &y;

cout<<(*ptr += *ptr1)<<"\n";
cout<<(*ptr *= *ptr1)<<"\n";
cout<<(*ptr >= *ptr1)<<"\n";
cout<<(*ptr <= *ptr1)<<"\n";


 int d = 6, j = 5;
int *ptr2 =&d;
int *ptr3 = &j;
int arr[] ={7,8,9,1,2,0};
int *ptr4 =arr;

(*ptr2)++;
cout<<*ptr2<<"\n";

*ptr3 = *ptr3 / 2;
cout<< *ptr3 <<"\n";

cout<<sizeof(*ptr3)<<"\n";
cout<<sizeof(*ptr4);

// call/pass by reference 
int change(int &a){
    a=100;
}

int main(){
int a =50;
cout<<"before value ="<<a<<"\n";
change(a);
cout<< "after value ="<<a<<"\n";
}

#include<iostream>
using namespace std;
int swap(int *d , int  *b){           // declare and definition
int temp = *d;                          //pointers banakar
*d=*b;
*b=temp;
}


int main(){                         
int d = 4 , b =5;
cout<< "d ="<<d <<"\n";
cout<< "b ="<<b <<"\n";
swap(&d,&b);                               //address  
cout<< "d ="<<d <<"\n";
cout<< "b ="<<b<<"\n";


return 0;
} 


