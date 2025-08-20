#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    //length of string
//     string str="my name is sweetie.";
//     cout<<str.length()<<endl;

 //popback
    //  string s="raghav";
    //  cout<<s<<endl;
    //  s.pop_back();
    //  cout<<s<<endl;
    // s.pop_back();
    //  cout<<s<<endl;

    //+ operator
    // string s="abc";
    // cout<<s<<endl;
    // string t="def";
    // s=s+t;
    // cout<<s<<endl;

    // reverse
    string str="abcdef";
    reverse(str.begin(),str.end());
    cout<<str<<endl;
    reverse(str.begin()+2,str.end()-1);
    cout<<str<<endl;
}