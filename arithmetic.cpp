#include<iostream>
using namespace std;
 
 int main(){
    int x=4;
    int*p = &x;
    cout<<&x<<endl;;
    cout<<*p<<endl;
    
    cout<<p<<endl;
    *p=*p+1;
    cout<<*p<<endl;
    (*p)++;
 cout<<*p<<endl;
 }