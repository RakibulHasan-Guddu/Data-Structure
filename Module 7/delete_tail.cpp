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

void tail_delete(Node* &head, Node* &tail){
  Node* deletenode=tail;
  tail=tail->prev;
  delete deletenode;
  if(tail==NULL){
    head=NULL;
    return;
  }
  tail->next=NULL;
}
int main() {
    Node* head= new Node(10);
    Node* a= new Node(20);
    Node* tail= new Node(30);

    head->next=a;
    a->prev=head;
    a->next=tail;
    tail->prev=a;
tail_delete(head,tail);
    prinnt(head);
    return 0;
}