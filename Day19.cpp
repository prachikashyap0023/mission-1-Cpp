#include<iostream>
#include<algorithm>     //iska use very imp to use commanads in string
using namespace std;
int main(){
   //QUE1 
   char num[100];
   cin>>num;
   int length =0;
   for(int i=0;num[i]!='\0';i++){
      length++;
   }
cout<<length<<"\n";

//QUE2 reverse
string raju;
cin>>raju;

for(int i =raju.length()-1;0<=i;i--){
   cout<<raju[i];     //rev += raju[i]
}

string ola ={"kashyap"};

int s=0;
int e=ola.length()-1;
while(s<e){
    swap(ola[s++],ola[e--]);

}
cout<<ola;

 //QUE 3 string is pallindrom
string rose ;
cin>>rose;

string rev = rose ;
reverse(rev.begin(), rev.end());    // command to doge hi 

/*if(rose==rev){
    cout<<"palindrom";
}else
{cout<<"not a palindrom";}*/

(rose==rev)?cout<<"pallindrom":cout<<"not a pallindrom"<<"\n";
 
//QUE 4 replace character in a string 
cout<< rose.replace(3,3,"kaj");           // command me variable name nahi bhulna hai 


//QUE 5 count vowels and consonent
string pachu ;
cin>>pachu;

int vcount=0;
int ccount=0;

for(int i=0;i<pachu.size();i++){
if(pachu[i]=='a'||pachu[i]=='e'||pachu[i]=='i'||pachu[i]=='o'||pachu[i]=='u'){    //pachu[i] isko bar bar likho ,mistake ek bar lika tha
vcount ++;
}    
else{
ccount++;
}}

cout<<vcount<<"\n"<<ccount;
    return 0;
}

















