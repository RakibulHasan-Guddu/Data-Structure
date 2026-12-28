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

int sizes(Node* head  ){
    Node* tmp=head;
    int count=0;
    while (tmp!=NULL)
    {
        count++;
           tmp=tmp->next;
           
    }
    // cout<<count;
    return count;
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
//    print(head1);
//    print(head2);
   if(sizes(head1)!=sizes(head2)){
        cout<<"NO";
   }
   else{
    Node* tmp1=head1;
    Node* tmp2=head2;
    while(tmp1!=NULL){
     if(tmp1->val!=tmp2->val){
        cout<<"NO";
        // break;
        return 0;
     }
    //    else{
    //     cout<<"NO";
    // }
     tmp1=tmp1->next;
     tmp2=tmp2->next;
   
    }
    cout<<"YES";
   }
    return 0;
}