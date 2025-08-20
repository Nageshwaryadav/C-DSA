#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int main(){
    int arr[]={2,3,4,10,6};
    int n= sizeof(arr)/sizeof(arr[0]);
    int max=INT_MIN;
   for(int i=0;i<n;i++){
    if(arr[i]>max) max=arr[i];
   }
   // find prime no.less than max
   vector<int> v;



}
