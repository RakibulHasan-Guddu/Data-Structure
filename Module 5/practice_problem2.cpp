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
int main() {
    Node* head=new Node(5);
    Node* a=new Node(4);
    Node* b=new Node(2);
    Node* c=new Node(6);
    Node* d=new Node(2);
    Node* e=new Node(1);

    head->next=a;
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;

    Node* tmp=head;
 int flag=0;
    while (tmp!=NULL)
    {
        Node* temp=tmp->next;
    while (temp!=NULL)
    {
      if(tmp->val==temp->val){
         flag=1;
         break;
      }
      temp=temp->next;
    }
    
      tmp=tmp->next;
     
    }

    if(flag==1){
      cout<<"Yes";
    }
    else{
      cout<<"NO";
    }
    return 0;
}