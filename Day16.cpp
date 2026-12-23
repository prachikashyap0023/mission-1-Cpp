#include <iostream>
using namespace std;
int main(){      //matrix bano

    int row;
    cout<<"rows =";
    cin>>row;

    int col;
    cout<<"columns =";
    cin>> col;

    int mat[row][col];                //rows and columns

    for(int i=0;i<row;i++){           //elements dalo
        for(int j=0;j<col;j++){
    
        cin>>mat[i][j];
         }
    }
        for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
      cout<<mat[i][j]<<" ";
        }
    cout<<"\n";}


int row1;           //QUE2 sum of elements of matrix
cout<<"row=";
cin>>row1;

int col1;
cout<<"col";
cin>>col1;

int mat1[row1][col1];

int sum=0;
for(int i=0;i<row1;i++){
    for(int j=0;j<col1;j++){
cin>> mat[i][j];
sum+= mat[i][j];
    }
}

cout<<"sum="<<sum;
    

int row3 ;        //QUE3 maximum element find
cout<<"row=";
cin>>row3;

int col3;
cout<<"column";
cin>>col3;

int mat[row3][col3];

int max=mat[0][0];
for(int i=0;i<row3 ;i++){
    for(int j=0;j<col3;j++){
        cin>>mat[i][j];
        if(mat[i][j]>max){
            max=mat[i][j];
        }
    }
}
cout<<"max"<<max;


int row4 ;        //QUE4 minimum element find
cout<<"row=";
cin>>row4;

int col4;
cout<<"column";
cin>>col4;

int mat4[row4][col4];

int min=mat4[0][0];
for(int i=0;i<row4;i++){
for(int j=0; j<col4; j++){
    cin>>mat4[i][j];
   if(min>mat4[i][j]) {
    min=mat4[i][j];
   }
}
}
cout<<"minimum="<<min;
    return 0;
}
    

