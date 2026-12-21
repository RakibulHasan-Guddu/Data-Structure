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

// void insert_tail(Node* &head, int val){
//     Node* newnode=new Node(val);
//     Node* tmp=head;
//     while (tmp->next!=NULL)
//     {
//         tmp=tmp->next;
//     }
//     tmp->next=newnode;
// }
// void print (Node* head){
//      Node* tmp=head;
//     while (tmp!=NULL)
//     {
//         cout<<tmp->val<<endl;
//         tmp=tmp->next;
//     }
// }
// int main() {
//     Node* head = new Node(100);
//     Node* a = new Node(200);
//     Node* b= new Node(300);
//     Node* c= new Node(400);

//     head->next=a;
//     a->next=b;
//     b->next=c;

    
    
//     insert_tail(head,500);
// print(head);
   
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

void insert_tail(Node* &head, int val){
     Node* newnode=new Node(val);
     if(head==NULL){
        head=newnode;
        return;
     }
     Node* tmp=head;
     while (tmp->next!=NULL)
     {
        tmp=tmp->next;
     }
     tmp->next=newnode;
}

void prr(Node* head){
 Node* tmp=head;
    while (tmp!=NULL)
    {
       cout<<tmp->val<<endl;
       tmp=tmp->next;
    }
}
int main() {
    Node* head = new Node(100);
    Node* a = new Node(200);
    Node* b = new Node(300);
  
    head->next=a;
    a->next=b;

   
    insert_tail(head,400);
    
    prr(head);
    return 0;
}