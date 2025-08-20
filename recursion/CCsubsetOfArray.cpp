#include<iostream>
#include<vector>
using namespace std;
void subsetOfArray(vector<int>& v,int idx,vector<int> ans){
    if(idx==v.size()){
        for(int i=0;i<ans.size();i++){   
         cout<<ans[i]<<" ";}
        cout<<endl;
        return ;
    }
    subsetOfArray(v,idx+1,ans);
    ans.push_back(v[idx]);
    subsetOfArray(v,idx+1,ans);

}

int main(){
    vector<int> v(3);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    vector<int> ans;
    subsetOfArray(v,0,ans);
}