#include<iostream>
using namespace std;

int main(){
    int arr[]={3,6,8,7,9,1,2,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int x=15;
    int sum=0;
    int count=0;
    for(int i=0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            for(int k=j+1;k<n;k++){
                sum =arr[i]+arr[j]+arr[k];
                if(sum==x) count++;
            }
        }
    }
    cout<<count;
}