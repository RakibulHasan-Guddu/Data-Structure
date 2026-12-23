#include <bits/stdc++.h>
using namespace std;
class Node{
public:
int val;
Node* next;
Node* prev;

Node(int val){
    this->val=val;
    this->next=NULL;
    this->prev=NULL;
}
};
void prinnt(Node* head){
    Node* temp=head;
    while (temp!=NULL)
    {
       cout<<temp->val<<" ";
       temp=temp->next;
    }
    
}

void insert_tail(Node* &head, Node* &tail , int val){
Node* newnode =new Node(val);
if(head==NULL){
    head=newnode;
    tail=newnode;
    return;
}
tail->next=newnode;
newnode->prev=tail;
tail=newnode;
}
int main() {
    Node* head=NULL;
    Node* tail=NULL;


    while (1)
    {
      int val;
      cin>>val;
      if(val==-1){
        break;
      }
      insert_tail(head,tail,val);
    }
    

    // head->next=a;
    // a->prev=head;
    // a->next=tail;
    // tail->prev=a;

   
    
    prinnt(head);
    return 0;
}