#include<iostream>    //two pointer algoritms
using namespace std;
int main(){
// QUE 1 reversing elements by swaping method
int n=6;
int arr[n]={1,2,3,4,5,6};

int a=0 ,b=n-1;
while(b>a){
int temp =arr[a];
arr[a]=arr[b];
arr[b]=temp;
a++;
b--;
}

for(int i=0;i<n;i++){     //print karana mat bhulna 
  cout<<arr[i]<<" ";
}


// QUE 2 left rotate one element

int arrq[n]={1,2,3,4,5};

//store ,nahi to lost ho jayegi
int temp=arrq[0];
//shift
for(int i=0;i<n;i++){
  arrq[i-1]=arrq[i];
}
//replace
arrq[n-1]=temp;

for(int i=0;i<n;i++){
  cout<<arrq[i];
}


// QUE 3 count subarray sum equals target
int target =7;
int count =0 ;
int sum=0;

int arr1[6]={1,2,3,4,5,6};
for(int i=0;i<6;i++){
  sum=0;
  for(int j=i;j<6;j++){    //j=i mistake   traversal two pointers i,j
  sum+=arr1[j];
 if(sum==target){
  count++;
 } 
}
}
cout<<count;


// QUE 4 linear search
int arr3[6]={23,5,76,9,54,61};
int targ =61;
int ans=-1;

for(int i=0;i<6;i++){
 if(arr3[i]==targ){
  ans=i;
 break;
   }
}

cout<<ans<<"\n";
return 0;
}

  
