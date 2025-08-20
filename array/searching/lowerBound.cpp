#include<iostream>
using namespace std;

int main(){
    int arr[9]={1,5,12,18,29,37,43,56,64};
    int n=9;
    int low=0;
    int high=n-1;
    int x=31;
    bool flag =false;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            flag=true;
            cout<<arr[mid-1];   //for upper bound arr[mid+1]
            break;
        }
        else if(arr[mid]<x)low= mid+1;
        else high=mid-1;
    }
    if(flag==false) cout<<arr[high];    // for upper bound arr[low]
}