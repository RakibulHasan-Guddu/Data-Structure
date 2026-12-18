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
    int a,b,c,d,e;
 cin>>a>>b>>c>>d>>e;
  
       
 Node* head =new Node(a);
 Node* frist =new Node(b);
 Node* second =new Node(c);
 Node* third =new Node(d);
 Node* fourth =new Node(e);
       
 head->next=frist;
frist->next=second;
second->next=third;
third->next=fourth;

    
   Node* temp=head;
   while (temp!=NULL)
   {
    cout<<temp->val<<" ";
    temp=temp->next;
   }
   

    return 0;
}