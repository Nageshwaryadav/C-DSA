#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={1,-1,3,2,2,3,4,4,5,0};
    int n= sizeof(arr)/sizeof(arr[0]);
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        if(arr[0]<arr[1]){
            cout<<arr[i];
            break;
        }
        else if(arr[i]<arr[i+1] && arr[i]>arr[i-1]){
            cout<<arr[i];
            break;
        }
        
    else if(arr[n-1]>arr[n-2]) cout<<arr[n-1]; 
    }
}