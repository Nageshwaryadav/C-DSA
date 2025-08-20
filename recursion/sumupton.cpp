#include<iostream>
using namespace std;
int sum(int n){
    if(n==0) return 0;
    return n+sum(n-1);
}
int main(){
    int n;
    cin>>n;
    sum(n);
    cout<<sum(n)<<endl;

}

// #include<iostream>
// using namespace std;
// void sum1ToN(int sum,int n){
//     if(n==0) {
//         cout<<sum<<endl;
//         return;
//         }
//     sum1ToN(sum+n,n-1);
// }
// int main(){

//     sum1ToN(0,6);
// }