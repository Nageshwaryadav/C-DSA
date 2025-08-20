#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(5);
 v.push_back(3);
    v.push_back(4);
 v.push_back(8);
    v.push_back(6);
    for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }
    cout<<endl;
    sort(v.begin(),v.end());  // 0(nlogn)
     for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }
    cout<<endl;
    reverse(v.begin(),v.end());  //for making it in  decreasing order
    for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }

}