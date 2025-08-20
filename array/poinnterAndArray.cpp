#include<iostream>
using namespace std;
int main(){
    int arr[]={4,3,5,1,7};
    int *ptr= arr;//giving address
    // cout<<ptr<<endl;
    for(int i=0;i<5;i++){
        cout<<ptr[i]<<" ";

    }
    cout<<endl;
    *ptr= 8;
    for(int i=0;i<5;i++){
        cout<<ptr[i]<<" ";

    }
}