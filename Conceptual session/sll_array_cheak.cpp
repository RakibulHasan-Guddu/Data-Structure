#include <bits/stdc++.h>
using namespace std;
class Node{
public:
int val;
Node* next;

Node(int val){
    this->val=val;
    this->next=NULL;
}
};
void insert_tail(Node* &head, Node* &tail,int val){
 Node* newnode=new Node(val);
 if(head==NULL){
    head=newnode;
    tail=newnode;
    return;
 }
 tail->next=newnode;
 tail=newnode;
}
void print(Node* &head){
    Node* temp=head;
  
    while (temp!=NULL){
        cout<<temp->val<<" ";
      
        temp=temp->next;

    }  
}
int main() {
      Node* head1 =NULL;
    Node* tail1 =NULL;
      Node* head2 =NULL;
    Node* tail2 =NULL;
    while (1)
    {
       int val;
       cin>>val;
       if(val==-1){
        break;
      
       }
         insert_tail(head1,tail1,val);
    }
     while (1)
    {
       int val;
       cin>>val;
       if(val==-1){
        break;
      
       }
         insert_tail(head2,tail2,val);
    }
   print(head1);
   print(head2);


    return 0;
}