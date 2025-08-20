#include<iostream>
using namespace std;
class Node{// User Defiined data type
public: 
   int val;
   Node* next;
   Node(int    val){
     this->val=val;
     this->next=NULL;
   }
};
class LinkedList{// User defined data structure
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head=tail=NULL;
        size=0;
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    void insertAtTail(int val){
        Node* temp=new Node(val);
        if(size==0) head=tail =temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void insertAtHead(int val){
        Node* temp=new Node(val);
        if(size==0) head=tail=temp;
        else{
            temp->next=head;
            head=temp;
        }
    }
    void insertAtIdx(int idx,int val){
        if(idx<0 ||idx>size) cout<<"Invalid index"<<endl;
        else if(idx==0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else{
            Node* t=new Node(val);
            Node* temp=head;
            for(int i=1;i<=idx-1;i++){
                temp=temp->next;
                }
            t->next=temp->next;
            temp->next=t;
            size++;

        }
    }
    int getAtIdx(int idx){
        if(idx<0 ||idx>=size){
            cout<<"invalid Index";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else {
            Node* temp=head;
            for(int i=1;i<=idx;i++){
                temp=temp->next;
            }
            return temp->val;
        }
    }
    void deleteAtHead(){
        if(size==0){
            cout<<"List is empty"<<endl;
            return ;
        }
        head=head->next;
        size--;
    }
    void deleteAtTail(){
         if(size==0){
            cout<<"List is empty"<<endl;
            return ;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    }
    void deleteAtIdx(int idx){
        if(size==0){
            cout<<"List is Empty";
            return ;
        }
        else if(idx<0 ||idx >size){
            cout<<"invalid";
            return ;
        }
        else if (idx==0) return deleteAtHead();
        else if(idx==size-1) return deleteAtTail();
        else {
            Node* temp=head;
            for(int i=1;i<=idx-1;i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            size--;
        }
    }


};
int main(){
    LinkedList  ll;      //{ }
    ll.insertAtTail(10); //{10->NULL} 
    ll.insertAtTail(20); //{10->20->NULL}
    ll.insertAtTail(30);
    ll.insertAtTail(40);
    ll.insertAtTail(50);
    ll.insertAtTail(60);
    ll.insertAtHead(5);
    ll.deleteAtHead();
    ll.display();
    ll.deleteAtTail();
    ll.display();
   
    ll.insertAtIdx(3,45);
    ll.display();
    cout<<ll.getAtIdx(2);
}