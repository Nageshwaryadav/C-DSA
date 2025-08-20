#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter the no. of rows ";
    cin>>m;
    int n;
    cout<<"enter the no. of students ";
    cin>>n;
    int brr[m][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>brr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<brr[i][j]<<" ";
        } cout<<endl;
    }
}