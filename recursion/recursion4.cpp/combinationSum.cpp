#include<iostream>
#include<vector>
using namespace std;

void combinationSum(vector<int>& v,int target,vector<int> nums,int idx){
    if(target==0){
        for(int i=0;i<nums.size();i++){
            cout<<nums[i]<<" ";
        }
        cout<<endl;
        return ;
    }
    if(target<0) return ;
    for(int i=idx;i<v.size();i++){
        nums.push_back(v[i]);
        combinationSum(v,target-v[i],nums,i);
        nums.pop_back();
    }

}
int main(){
    vector<int> v(4);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    int target;
    cin>>target;
    vector<int> nums;
    combinationSum(v,target,nums,0);

}