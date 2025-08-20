#include<iostream>
#include<vector>
using namespace std;

void subArray(vector<int> v,int arr[],int n,int idx){
    if(idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i];
        }
        cout<<endl; 
        return ;
    }

    subArray(v,arr,n,idx+1);
    if(v.size()==0 || arr[idx-1]==v[v.size()-1]){
    v.push_back(arr[idx]);
    subArray(v,arr,n,idx+1);
    }
   

    }
    

// subarray- vo subsequence jo continuous  fashion  mein ho!
int main(){
int arr[]={1,2,3,4};
int n= sizeof(arr)/sizeof(arr[0]);
vector<int> v;
subArray(v,arr,n,0); // applicable for unique elements only



// always work 

// for(int i=0;i<n;i++){// start of array
//     for(int k=i;k<n;k++){ // k-denotes no. of rounds in loop
//         for(int j=i;j<=k;j++){
//             cout<<arr[j];
//         }  
//         cout<<endl; 
//     }
// }
}  