#include<iostream>
using namespace std;
int main(){
//linear search
int arr5[6]={1,2,3,4,5,6};
int target=12;

for(int i=0;i<6;i++){
   if( arr5[i]==target){
   cout<<"yes a element";
   break;
   
   }else
   cout<<"not a element";
   }
 

   //binary search

int arr[9]={1,2,3,4,5,6,7,8,9};    //elements and target set
target =9;

int s=0,e=8;                       //two pointers algo  ,index  M 
int ans=-1;

while(s<=e){
int mid=(s+e)/2;
if (arr[mid]==target){
    ans=mid;
    break;
}
else if(arr[mid]<target){
    s=mid+1;
}
else                         //else ke sath kabhi bhi condition nahi lagti
{
    e=mid-1;
}}

cout<<"answer ="<<ans;     // ye loop ke bahar hona cahiye M


//bubble short   chote se bada karke likhna
int arr4[5]={9,6,5,4,3};
int temp=0;

for(int j=0;j<5;j++){          // bahar loop ek sath check kar raha hai
for(int i=0;i<5;i++){          //andar wala ek ek karke check karne ko
    if(arr4[i+1]<arr4[i]){
    temp =arr4[i];
    arr4[i]=arr4[i+1];
    arr4[i+1]=temp ;
}
}
}
for(int j=0; j<5;j++){
    cout<<arr4[j];
}

    
 return 0;
}


