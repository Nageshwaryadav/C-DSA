#include<iostream>
#include<cmath>
using namespace std;
bool perfectNumber(int n){
    int sum=0;
     for(int i=1;i<=sqrt(n);i++){
        if(n%i==0) sum+=i; 
    }
    for(int i=sqrt(n);i>1;i--){
        if(n%i==0) sum+=n/i;
    }
    if(sum==n) return true;
    else return false;
}

int main(){
    cout<<perfectNumber(18); // sum of all factor excluding itself is equal to that no.
}