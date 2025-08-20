#include<iostream>
using namespace std;

void moves(int n,char a,char b,char c){
    if(n==0) return;
    moves(n-1,a,c,b);
    cout<<a<<" -> "<<c<<endl;
    moves(n-1,b,a,c);
    
}
int main(){
    int n;
    cin>>n;
    moves(n,'A','B','C');
}