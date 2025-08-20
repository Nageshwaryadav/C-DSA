#include<iostream>
#include<vector>
using namespace std;
void subset(vector<int>& nums,int idx,vector<int> ans,bool flag){
if(idx==nums.size()){
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return ;
}
 subset(nums,idx+1,ans,true);
 ans.push_back(nums[idx]);
 subset(nums,idx+1,ans,true);
}
int main(){
    vector<int> nums(3);
    for(int i=0;i<nums.size();i++){
        cin>>nums[i];
    }
    vector<int> ans;
    subset(nums,0,ans,true);

}