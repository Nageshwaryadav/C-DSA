#include<iostream>
#include<algorithm>
#include<string>

using namespace std;
int main(){
    string s="abhinash";
    int n=s.length();
    reverse(s.begin()+2,s.end());
    cout<<s<<endl;
}