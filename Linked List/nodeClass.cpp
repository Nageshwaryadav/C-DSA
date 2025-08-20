#include<iostream>
using namespace std;
class Node{// Linked List Node
public: 
   int val;
   Node* next;
   Node(int val){
     this->val=val;
     this->next=NULL;
   }
};
int main(){
    // 10 20 30 40
    Node a(10);                 
  
    Node b(20);
  //  b.val=20;
    Node c(30);
    //c.val=30;
    Node d(40);
   // d.val=40;
// forming ll
 a.next=&b;
 b.next=&c;
 c.next=&d;
//  d.next=NULL;
cout<<(*(a.next)).val<<endl;
cout<<(((a.next)->next)->next)->val;
cout<<a.next<<endl;
cout<<a.val<<endl;

Node temp =a;
while(1){     // while(1) is infinite loop
    cout<<temp.val<<endl;
    if(temp.next==NULL) break;
    temp=(*temp.next);

}
}
