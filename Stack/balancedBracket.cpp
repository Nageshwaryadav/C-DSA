#include<iostream>
#include<stack>
using namespace std;
bool isBalanced(string& s1){
    if(s1.length()%2!=0) return false;
    stack<char> st;
    for(int i=0;i<s1.length();i++){
        if(s1[i]=='('){
           st.push('(');
       }
       else{// s[i]=')'
            if(st.size()==0) return false;
            else st.pop();
        }
    }
    if(st.size()==0)return true;
    else return false;
}
int main(){
    string s1="(())))";
    string s2="(()())";
    string s3="(())()";
    string s4=")()(";
   cout<<isBalanced(s1);
}