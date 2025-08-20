#include<iostream>
using namespace std;

int main(){
    int arr[9]={0,1,2,3,5,6,8,12,18};
    int n=9;

    int low=0;
    int high=n-1;
    int ans=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==mid) low=mid+1;
        else{
            ans=mid;
            high=mid-1;
        }
    }
    cout<<ans;
}