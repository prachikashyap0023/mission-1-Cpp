#include<iostream>
using namespace std;
int main(){
  int n;                            // QUE1 maximum in array
  cout<<"enter n";
  cin>>n;

 int arr[n];
 cout<<"enter elements";
 for(int i=0;i<n;i++){
  cin>>arr[i];
 }

 int max=arr[0];
 for(int i=0;i<n;i++){
  if(arr[i]>max){
    max=arr[i];
  }
 }
 cout<<max;

int m;                            //QUE2 count even and odd elements
cout<<"value of m";
cin>>m;

int arra[m];
cout<<"value of elements";
for(int o=0;o<m;o++){
cin>>arra[o];}

int evencount =0,oddcount =0;        //count 
for(int o=0; o<m ;o++){
    if(arra[o]%2==0)
    evencount ++;                    // else ke bad koi bhi condition nahi ,count ++
else 
    oddcount ++;
}

cout<<"even"<<evencount<<"odd"<<oddcount;          //ek hi line


//QUE3 array is sorted
int arr[5] ={56 ,76 ,87,98 ,100};

int issorted =1;   //1=true means sorted 
for(int b =0;b<4;b++){                    // very very imp agar size s hai to ham i<slete hai but 
 if(arr[b+1]<arr[b]){                  //       sorting me  i<s-1
 issorted=0;
 break;}}
  
(issorted=1)? cout<<"sorted" :cout<<"not sorted" ;     //ternary operator
  
                                          // QUE4  reversing of array

int k ;
cout<<"enter k";
cin>>k;

int arro[k];
cout<<"enter elements";
for(int i=0;i<k ; i++){
cin>>arro[i];
}

for(int i=k-1; 0<=i;i--){          //reverse karne ke liye for wala statement chANGE KAR do,i ke terms me
  cout<<arro[i]<<"\n";}
  
  return 0;
}
