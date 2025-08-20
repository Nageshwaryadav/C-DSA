#include<iostream>
using namespace std;

int power(int a,int b){
     if(a==0) return 1;
    if(b==0) return 1;
    return  a*power(a,b-1);
}
// void power(int a,int b){
    
//     if(b==0){
//     cout<<"power: "<<endl;
//     return;}
//     int ans=a*power(a,b-1);
// }

int main(){
    int a,b;
    cin>>a>>b;
    power(a,b);
    // cout<<power(a,b)<<endl;
}