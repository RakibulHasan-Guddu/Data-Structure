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

void inser_any_position(Node* &head, int idx, int val){
  Node* newnod = new Node(val);
  Node* tmp=head;
  for (int i = 0; i <idx-1; i++)
  {
   tmp=tmp->next;
  }
  newnod->next=tmp->next;
  tmp->next=newnod;
  
}
int main() {
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* b=new Node(30);

    head->next=a;
    a->next=b;

  
    inser_any_position(head,2,25);
      Node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->val<<endl;
        temp=temp->next;
    }
    return 0;
}