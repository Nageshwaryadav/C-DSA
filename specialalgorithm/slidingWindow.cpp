/* utility of sliding window
*subArray
*subString
*largest/smallest sum
*/
#include<iostream>
#include<climits>
using namespace std;
//max sum subarray of size k
int main(){
int arr[]={1,2,3,4,5,6,7,8};
int n=sizeof(arr)/sizeof(arr[0]);
int sum=0;
int k;
cin>>k;
int maxSum=INT_MIN;
int maxIdx=0;
int prevSum=0;
for(int i=0;i<k;i++){
    prevSum +=arr[i];
}
maxSum=prevSum;
int i=1;
int j=k;
while(j<n){
    int currSum=prevSum+arr[j]-arr[i-1];
    if(maxSum<currSum){
        maxSum=currSum;
        maxIdx=i;
    }
    prevSum=currSum;
    i++;
    j++;
}

cout<<maxSum<<endl;
cout<<maxIdx;

}