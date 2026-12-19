#include<iostream>
using namespace std;
int main (){  //[] andar ham maximum size likhte hai but index value always size-1 hoti hai bec start with]
int n ;
cout<<"value of n";
cin>>n;
int arr[n];
int sum=0;                         //mistake sum=o lena imp hai
cout<<"enter value of elements";
for(int i=0;i<n;i++){
    cin>>arr[i];                      // n  nahi i rakho
 sum += arr[i];
}
  cout<<sum<< "\n";
int size  ;
size= sizeof(arr)/sizeof(arr[0]);    //sizeof ()   ka use karte hai size nikalne ko
cout<<size;
return 0;
}
