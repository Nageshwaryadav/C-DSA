#include<iostream>
using namespace std;

void find(int n, int* ptr1 ,int* ptr2 ){
    *ptr2=n%10;
    while(n>9){
        n=n/10;
    }
       *ptr1=n;
       return ;
}

int main(){
  int n;
  cin>>n;
  int firstNumber,lastNumber;
  int* ptr1 =&firstNumber;
  int* ptr2 =&lastNumber;
  find(n,ptr1,ptr2);
 cout<<firstNumber<<" "<<lastNumber<<endl;
}