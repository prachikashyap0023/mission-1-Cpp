#include<iostream>
#include<algorithm>
using namespace std;
int main(){            
// QUE 1 toggle each charcater    a-A , A-a      ascii value dekho
string kaj ;
cin>>kaj;

for(int i=0; i<kaj.size();i++){
if(kaj[i]>='a'&& kaj[i]<='z'){
kaj[i] -= 32; }
else{
kaj[i] += 32;
}
cout<<kaj[i];


//QUE 2 count upprcase and lowercase  characters
string yodha;
cin>> yodha;

int ucount =0;
int lcount =0;
for(int i=0; i<yodha.size(); i++){
if(yodha[i]>='a'&& yodha[i]<='z'){      // mistake = put karna mat bhulna
    lcount++;
}else
ucount++;
}
cout<<" lowercase"<< lcount <<"\n"<<"uppercase"<< ucount;
 

//QUE 3 remove spaces from a sentence
string rose;
getline(cin,rose);

string ans= " ";                    //mistake string use karna hai int nahi , int se numerical output milega 
for(int i=0;i<rose.size();i++){
    if(rose[i]!= ' '){
        ans += rose[i];
    }
}
cout<< ans;



return 0;
}}
