#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;

// void printMax(vector<int> &v,int idx,int max){
//     if(idx==v.size()){
//     cout<<max;
//      return;}
//     if(max<v[idx]) max=v[idx];
//     printMax(v,idx+1,max);
    
// }
int maxInArray(vector<int> &v,int idx){
    if(idx==v.size()) return INT_MIN;
    return max(v[idx],maxInArray(v,idx+1));
}

int main(){
    vector<int> v(5);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
   // printMax(v,0,INT_MIN);
   cout<<maxInArray(v,0);
}