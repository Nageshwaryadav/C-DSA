#include<iostream>

using namespace std;
int main(){
    int m;
    cout<<"enter the no.of row ";
    cin>>m;
    int n;
    cout<<"enter the no.of colunmn ";
    cin>>n;
    int p;
    cout<<"enter the no.of row ";
    cin>>p;
    int q;
    cout<<"enter the no.of column ";
    cin>>q;

    if(n==p) 
    {
        int arr[m][n];
        int brr[p][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>arr[i][j];

            }
        }
        cout<<endl;
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                cin>>brr[i][j];

            }
        }
       int res[m][q];
   for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                 res[i][j]=0;
            for(int k=0;k<n;k++){
                res[i][j] +=arr[i][k]*brr[k][j];
            }

            }
        } 
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            cout<<res[i][j]<<" ";
        }cout<<endl;
      }
    }
    else cout<<"mtarices can not be multiplied";
    
}

