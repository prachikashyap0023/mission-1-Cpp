#include<iostream>
using namespace std;
int main(){
int arr[6]={23,45,12,56,7};
int *p = arr;
p=p+2;
(*p)++;
cout<<*p;


int arr1[] ={12,34,56,7,8,9,3};
int *p1 =arr1;


for(int i=0; i<5; i++){
cout<< *p1 <<"\n";
p++;                           
}

for(int i=0 ;i<5;i++){
    cout<<*(arr1+i)<<"\n";
}


int x =4;
int *ptr =&x;
int **ptr2 =&ptr;


cout<<10*x<<"\n";
cout<<**ptr2 ;
cout<<x+1<<"\n";
cout<<x+50<<"\n";
cout<<x/100<<"\n";

//QUE 1 print address of a variable
int rock = 5;
int *ptr3 = &rock;

cout<<ptr3<<"\n";

//QUE 2 print value using pointer
cout<<*ptr3;

//QUE3 swap two numbers using pointers
int a = 3, b =6;
int *p3 = &a;
int *p4 = &b;                                  //*p =a, *p= b

int temp=*p;
*p3=*p4;
*p4=temp;

cout<<"a="<<*p3<<"\n"<<"b="<<*p4<<"\n";

//QUE4 sum of array elements using pointers
int ar[5]= {1,1,1,1,1};
int *ptr5 = arr;

int sum =0;
for(int i=0; i<5 ;i++){
*ptr5 =ar[i];
sum+= ar[i];
}
cout<< sum;

//QUE5 maximum element using pointers;
int ar6[5]= {23,56,167,98,44};
int *ptr6= ar6;

int max =*ptr6;
for(int i=1;i<5;i++){
if(max<*(ptr6+i)){              //traverse karne ke liye *(ptr6+i)
max =*(ptr6+i);
}
}
cout<<max;

//QUE6 minimum element using pointers
int arr7[6] ={121,45,76,98,34,90};
int *ptr7 = arr7;

int min = *ptr7;
for(int i =0;i<6 ;i++){
if(min>*(ptr7 +i)){
    min = *(ptr7+i);
}
}
cout<<min;

//QUE7 reverse array using pointers
int arr8[6] ={23,67,8,99,32,21};
int *ptr8 = arr8;

for(int  i=5; 0<=i ;i--){             //i=5 reverse indes ek kam 
cout<<*(ptr8+i)<<" ";
}










    return 0;
}


