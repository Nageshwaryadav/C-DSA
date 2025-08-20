#include<iostream>
#include<vector>
                                               //t.c.=O(n*n);s.c.=O(1)

using namespace std;


int main(){
vector<int> v(5);
 

for(int i=0;i<v.size();i++){
    cin>>v[i];

}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";

}
cout<<endl;
// bubble short
for(int i=0;i<v.size();i++){       // n-1 passes
   // traverse
   bool flag = true;
    for(int j=0;j<v.size()-i;j++){     // redundant check i
    if(v[j]>v[j+1]) {swap(v[j],v[j+1]);
    flag = false;}
    }
    if (flag==true){   //swap didn't happen i.e. array is already sorted
        break;
    }
}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";

}
}