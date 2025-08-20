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
 void display(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp= temp->next;
    }
    cout<<endl;
   }
   int size(Node* head){
    Node* temp=head;
    int n=0;
    while(temp!=NULL){
        temp= temp->next;
        n++;
    }
    return n;
   }
   void displayrec(Node* head){
    if(head==NULL) return ;// base case
    cout<<head->val<<" ";//kaam
    displayrec(head->next);//call
   }
   
   
   void revdisplay(Node* head){
    if(head==NULL) return ;
   revdisplay(head->next);
   cout<<head->val<<" ";
   }

int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node*e=new Node(50);

    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    // cout<<a->val<<" ";
    // cout<<a->next->val<<" ";
    // cout<<a->next->next->val<<" ";
    // cout<<a->next->next->next->val;
    display(a);
   
    displayrec(a);  // display recursively
    revdisplay(a);
    cout<<size(a);
    

}