#include<iostream>
using namespace std;
int main(){
   int  arr[]={1,4,5,6,3,5};
   int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=1;i<n;i++){
    arr[i] +=arr[i-1];
    cout<<arr[i]<<" ";
   }

}
