#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of array: ";
    cin>>n;
    int x;
    cout<<"enter the element you want to search : ";
    cin>>x;
    int arr[n];
    for(int i=0;i<n;i++){
       cin>>arr[i];
    }
    bool flag=false;
    for(int i=0;i<n;i++){
       if (arr[i]==x ) flag=true;
    }
    if (flag==true) cout<<"element found";
    else cout<<"element not found";
    
    
}