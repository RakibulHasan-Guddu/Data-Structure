// #include <bits/stdc++.h>
// using namespace std;
// class Node{
// public:
// int val;
// Node* next;

// Node(int val){
//     this->val=val;
//     this->next=NULL;
// }
// };
// void insert_head(Node* &head,int val){

//     Node* newnode = new Node(val);
//     newnode->next=head;
//     head=newnode;

// }
// void print(Node* head){
// Node* tmp=head;
//     while (tmp!=NULL)
//     {
//         cout<<tmp->val<<endl;
//         tmp=tmp->next;
//     }
// }
// int main() {
//     Node* head=new Node(10);
//     Node* a=new Node(20);
//     Node* b=new Node(30);
    
//     head->next=a;
//     a->next=b;

//     insert_head(head,5);
//     print(head);

    
    
//     return 0;
// }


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

void insert_head(Node* &head, int val){

    Node* newnode= new Node(val);
    newnode->next=head;
    head=newnode;

}
void prints(Node* head){
  Node* temp= head;
    while (temp!=NULL)
    {
       cout<<temp->val<<endl;
       temp=temp->next;
    }
}
int main() {
    Node* head = new Node(100);
    Node* a = new Node(200);
    Node* b = new Node(300);

    head->next=a;
    a->next=b;

    
    insert_head(head,50);
    insert_head(head,10);
      prints(head);
    return 0;
}