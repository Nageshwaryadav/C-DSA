#include<iostream>

using namespace std;


void greet(int n){
    if(n==0) return;
    cout<<"good morning"<<endl;
    
   greet(n-1);
    return ;//khatam
};


int main(){
    int n;
    cin>>n;
    greet(n);
    cout<<"goodbye"<<endl;
}
