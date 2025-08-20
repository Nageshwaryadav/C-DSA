#include<iostream>
#include<vector>
using namespace std;

int partition(int arr[],int startIdx,int endIdx){
    int pivotElement=arr[startIdx];
    int count=0;
    for(int i=startIdx+1;i<=endIdx;i++){
        if(arr[i]<=pivotElement) count++;
    }
    int pivotIdx=count+startIdx;
    swap(arr[startIdx],arr[pivotIdx]);
    int i=startIdx;
    int j=endIdx;
    while(i<pivotIdx &&j>pivotIdx){
        if(arr[i]<=pivotElement) i++;
        if(arr[j]>pivotElement) j--;
        else if(arr[i]>pivotElement && arr[j]<=pivotElement){
            swap(arr[i],arr[j]);
            i++;
            j--;

        }
    }
    return pivotIdx;
}

void quickSort(int arr[],int startIdx,int endIdx){
    if(startIdx>=endIdx) return ;
    // 5 1 8 2 7 6 3 4
    int pivotIdx=partition(arr,startIdx,endIdx); /*fuction for putting pivotIdx at 
    right place and make sure that (element<pivotElemrnt) at left and greater at right. */
    // 4 1 3 5 7 8 6   
    quickSort(arr,startIdx,pivotIdx-1);       
    quickSort(arr,pivotIdx+1,endIdx);

}

int main(){
    int arr[]={5,1,8,2,7,6,3,-4,-8};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}


/*Stable Sort- bubble sort,insertion sort,merge sort

Unstable Sort- selection sort,quick sort */

/*
Application of quick sort
1.internal sorting uses variation of quick sort
2.quick select
3. whenever there is no need of stability , we use quick sort
*/


/*
    Merge Sort vs QuickSort         
T.C.-0(nlogn)      0(nlogn)
s.c.-0(n)           0(logn)-in place sorting(no extra space use)
                    (bubble sort,insertion sort,selection sort-no extra space)
use in linkedlist     quick select
inversion count

*/