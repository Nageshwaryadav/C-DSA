#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="ADGHQWUHERHLGKMZXCVBN";
    for(int i=0;i<s.length();i++){
        for(int j=0;j<s.length()-i;j++){
            bool flag =true;
            if(s[j]>s[j+1]) {
                swap(s[j],s[j+1]);
                flag= false;
             }
        if(flag== true){ 
           break;
        }

     }
    }
    for(int i=0;i<s.length();i++){
        cout<<s[i];
    }
}