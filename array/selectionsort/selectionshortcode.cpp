#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
    vector<int> v(5);
    for(int i=0;i<v.size();i++){
        cin>>v[i];

    }
    cout<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<v.size()-1;i++){
    int min=INT_MAX;
    int mindx=-1;
    // minimum element in orange box
    for(int j=i;j<v.size();j++){
       if(v[j]<min){
        min =v[j];
        mindx=j;
        }
    } 
    swap(v[i],v[mindx]);
    }
for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
 /* t.c.                                         s.c.=O(1)
  best case=O(n*n)         but in bubble short best  case O(n)                         
    average  case=O(n*n)
      worst case=O(n*n)      */
      // selection sort is unstable sort while bubble sort is stable sort