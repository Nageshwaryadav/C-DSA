#include<iostream>
using namespace std;

int main(){
    int  arr[7]={1,3,5,4,2,2,0};
    int n=7;
    int low=1;
    int high= n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]) {
            cout<<"peak index: "<< mid;
            break;}
        else if(arr[mid]>arr[mid+1]) high=mid-1;
        else low=mid+1;

    }
    
}