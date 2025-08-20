#include<iostream>
using namespace std;

void disp(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
       
    }  cout<<endl;
    return ;
    }
  void  change(int b[],int size ){
     b[0]=100;
    return ;
  }


int main(){
    int arr[]={1,2,3,4,5,6,7};
    int size= sizeof (arr)/sizeof arr[0];
    cout<<size<<endl;
    disp(arr,size);
    change(arr,size);
    disp(arr,size);

}