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
// int sizes(Node* head  ){
//     Node* tmp=head;
//     int count=0;
//     while (tmp!=NULL)
//     {
//         count++;
//            tmp=tmp->next;
           
//     }
    
//     return count;
// }
void insert_head(Node* &head, Node* &tail, int val){
    Node* newnode= new Node(val);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next=head;
    head=newnode;
}

void delete_node(Node* &head, Node* &tail, int vals){
   
if(head==NULL){
    tail==NULL;
    return;
}

if(vals==0){
    Node* deletenode=head; 
    head=head->next;
    delete deletenode;
    return;
}
Node* tmp=head;
for (int i = 1; i<vals; i++)
{
    if(tmp->next==NULL){
    return;
}
tmp=tmp->next;
}
if(tmp->next==NULL){
    return;
}
Node* deletenode=tmp->next;
tmp->next=deletenode->next;
if(deletenode==tail){
 tail=tmp;
}
 delete deletenode;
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
    // while (1)
    // {
    //    int val;
    //    cin>>val;
    //    if(val==-1){
    //     break;
      
    //    }
    //      insert_tail(head,tail,val);
    // }
int q;
cin>>q;
for (int i = 0; i <q; i++)
{
    int  idx;
    cin>>idx;
    int vals;
    cin>>vals;
     

    // cout<<idx<<" "<<vals;
  if(idx==0){
        insert_head(head,tail,vals);
    }
else if(idx==1){
        insert_tail(head,tail,vals);
    }
  else if(idx==2){
        delete_node(head,tail,vals);  
    }

  print(head);
  cout<<endl;
}



    return 0;
}