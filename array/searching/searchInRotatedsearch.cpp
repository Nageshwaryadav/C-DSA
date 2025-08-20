#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v(7);
    for(int i=0;i<v.size();i++){
        cin>>v[i];

    }
    cout<<endl;
for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";

    }
    int low=0;
    int high=v.size()-1;
    int pivot=-1;
    while(low<=high){
       int mid=(low+high)/2;
       if(v[mid]<v[mid+1] && v[mid]<v[mid-1]){
        pivot=mid;
        cout<<"pivot: "<<mid;
        break;
       }
       else if(v[mid]<v[high]) high=mid-1;
       else low=mid+1;

    }
    int target;
    cin>>target;
    if(target>=v[0] && target<=v[pivot-1]){
        low=0;
        high=pivot-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(target==v[mid]){
                cout<<"search: "<<mid;
                break;
            }
            else if(v[mid]>target) high=mid-1;
            else low=mid+1;
        }
    }
    else{
        low=pivot;
        high=v.size()-1;
        while(low<=high){
            int mid= (low+high)/2;
            if(v[mid]==target){
                cout<<"search: "<<mid;
                break;
            }
            else if(v[mid]>target) high=mid-1;
            else low =mid+1;
        }
    }

    
}
