#include<iostream>
#include<vector>
using namespace std;

int main(){
    // vector<int> v(5,2);
    // cout<<v[3]<<endl;
    vector <vector<int>> v(3,vector<int> (4));  // 3 vector of each having size of 4 elements.
    cout<<v.size()<<endl;
    cout<<v[0].size()<<endl;
}