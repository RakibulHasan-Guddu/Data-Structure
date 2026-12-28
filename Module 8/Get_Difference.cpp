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
  
  
}
int mmx(Node* &head  ){
    Node* tmp=head;
    int mx=INT_MIN;
    int mn=INT_MAX;
    while (tmp!=NULL)
    {
         mx=max(tmp->val,mx);
        mn=min(tmp->val,mn);
           tmp=tmp->next;
           
    }
    // cout<<mx<<" "<<mn;
    return mx,mn;
}
int main() {
      Node* head =NULL;
    Node* tail =NULL;
    while (1)
    {
       int val;
       cin>>val;
       if(val==-1){
        break;
      
       }
         insert_tail(head,tail,val);
    }
      Node* temp=head;
       int mx=INT_MIN;
    int mn=INT_MAX;
    while (temp!=NULL){
    //    cout<<temp->val<<" ";
       mx=max(temp->val,mx);
        mn=min(temp->val,mn);
        temp=temp->next;

    }  
  int diff=mx-mn;
  cout<<diff;
//    print(head);
   
    return 0;
}