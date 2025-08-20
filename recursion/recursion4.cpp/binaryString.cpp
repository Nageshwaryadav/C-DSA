#include<iostream>
#include<vector>
using namespace std;


// void generate(string s,int n){
//     if(s.length()==n){
//         cout<<s<<endl;
//         return ;
//     }
//     generate(s+'0',n);
//     generate(s+'1',n);
// }

// int main(){
//    int n=4;
//     generate("",n);

// }


void generate(string str,int n){
    if(n==0){
        cout<<str<<endl;
        return ;
    }
    generate(str+'0',n-1);
    if(str=="" || str[str.length()-1]=='0') generate(str+'1',n-1);
    
    
}
int main(){
    int n=4;
    generate("",n);
}