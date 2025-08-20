#include<iostream>
using namespace std;

int main(){
    int m,n,p,q;
    cin>>m>>n>>p>>q;
    int arr[m][n];
    int brr[p][q];
    if(m==p &&n==q){
        cout<<"summation possible"<<endl;
        
    }
    else cout<<"not possible";
     for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin >>arr[i][j];
    }
 }
  for(int i=0;i<p;i++){
    for(int j=0;j<q;j++){
        cin >>brr[i][j];
    }
 }

    
    
    int sum[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
        sum[i][j]=arr[i][j]+brr[i][j];
        cout<<sum[i][j]<<" ";
        }cout<<endl;
    }
}