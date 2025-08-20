#include<iostream>
using namespace std;

//power fuction(logarithmic)     t.c.-O(logn);    s.c.-O(logn);

int power(int x,int n){
    if(n==0) return 1;
    if(n==1) return x;
    if(n%2==0)
    return power(x,n/2)*power(x,n/2);
    else return power(x,n/2)*power(x,n/2)*x;
}
int main(){
    int x,n;
    cin>>x>>n;
power(x,n);
cout<<power(x,n)<<endl;
}