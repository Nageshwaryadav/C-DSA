#include<iostream>
#include<vector>

using namespace std;
int main(){
    // binary search works only if array  is sorted
vector<int> v(5);
for(int i=0;i<v.size();i++){
    cin>>v[i];
}
cout<<endl;
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
int target;
cout<<"enter the target you want to find: ";
cin>>target;
int low=0;
int high=v.size()-1;
bool flag= false;
while(low<=high){
    int mid= (low+high)/2;
    if(v[mid]==target) {
        cout<< mid;
        flag=true;
        break; 
        }
    else if(v[mid]<target) low=mid+1;
    else high=mid-1;

}
if(flag== false) cout<<"not found";



}