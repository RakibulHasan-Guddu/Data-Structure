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

void inser_head(Node* &head, int val){
      Node* newnode=new Node(val);
    newnode->next=head;
    head=newnode;
}
void insert_tail(Node* &head, int val){
    Node* newnode=new Node(val);
   Node* temp=head;
   while (temp->next!=NULL)
   {
    temp=temp->next;
   }
   temp->next=newnode;
}
void insert_any_position(Node* head,int idx, int val ){
  Node* newnode=new Node(val);

  Node* temp= head;
  for (int i = 0; i <idx-1; i++)
  {
    temp=temp->next;
  }
  newnode->next=temp->next;
  temp->next=newnode;
}
void print(Node* head){
     Node* temp=head;
     int count=0;
    while (temp!=NULL)
    {
       cout<<temp->val<<endl;
       temp=temp->next;
       count++;
    }
    cout<<"Count size"<<" "<<count;
}
int main() {
    Node* head =new Node(10);
    Node* a =new Node(20);
    Node* b =new Node(30);

    head->next=a;
    a->next=b;


    inser_head(head,5);
    insert_tail(head,40);
    insert_any_position(head, 2,15);
     print(head);
     
    return 0;
}