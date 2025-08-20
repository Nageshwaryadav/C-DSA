#include<iostream>
using namespace std;
int main(){
    int arr[8]={0,1,2,3,4,5,6,7};
    int n=8;
    int x=7;
    int low=0;
    int high=n-1;
    bool flag=false;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]*arr[mid]==x)  {
            cout<<mid;
            flag=true;
            break;} 
        else if(arr[mid]*arr[mid]>x)high=mid-1;
        else low=mid+1;
    }
    if(flag==false) cout<<"Invalid";
}