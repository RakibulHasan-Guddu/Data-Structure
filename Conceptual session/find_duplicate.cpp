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


void insert_tail(Node* &head, Node* &tail , int val){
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
    
    Node* head =NULL;
    Node* tail =NULL;
       int freq[101]={0};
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
    int count=0;
    while (temp!=NULL)
    {
       int value=temp->val;
       freq[value]++;
       count++;
       temp=temp->next;
    }
    

   int flag=0;
   for(int i=0;i<100;i++){
   if(freq[i]>=2){
    flag=1;
    break;
   }
   }

   if(flag==1){
    cout<<"duplicate";
   }
   else{
    cout<<"No duplicate";
   }
    return 0;
}