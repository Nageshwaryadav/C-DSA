#include<iostream>
using namespace std;

int main(){
    int brr[3][4];
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>brr[i][j];
        }cout<<endl;
    }
     for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<brr[i][j]<<" ";
        }cout<<endl;
    } 
}