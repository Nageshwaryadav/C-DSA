#include<iostream>
using namespace std;
int main(){
    int arr[]={3,1,1,3};
    int arr2[]={1,2,1};
    int arr3[]={3,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    // n%2==0
    int lo=0;
    int hi=n-1;
    bool flag=false;
    if(n%2==0){//    3 1 1 3
      
    }
    if(n%2!=0){
    int mid=(lo+hi)/2;
    while(lo<=hi){
        if(arr[lo]==arr[hi]){
            lo++;
            hi--;
            flag =true;
        }
        else {flag = false;break;}
    }
    if(flag==true) cout<<"palindrome";
        else {cout<<"not palindrome";
        }

    }
    }
    
    
    
    
