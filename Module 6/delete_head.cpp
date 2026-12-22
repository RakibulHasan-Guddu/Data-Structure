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
// void inser_tail(Node* &head, Node* &tail , int val){
//     Node* newnode=new Node(val);
//     if(head==NULL){
//         head=newnode;
//         tail=newnode;
//     }
//     tail->next=newnode;
//      tail=newnode;
// }
// void print (Node* head){
//     Node* tmp=head;
//     while (tmp!=NULL)
//     {
//         cout<<tmp->val<<" ";
//         tmp=tmp->next;
//     }
    
// }

// void delete_node(Node* &head){
//     Node* deletenode=head;
//     head=head->next;
//     delete deletenode;
// }
// int main() {
//     Node* head=NULL;
//     Node* tail=NULL;
//     int val;
//     while (1)
//     {
//        cin>>val;
//        if(val==-1){
//         break;
//        }
//        inser_tail(head, tail,val);
//     }
//     delete_node(head);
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
 void insert_tail(Node* &head,Node* &tail,int val){

    Node* newnode=new Node(val);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
 }

 void print(Node* head){
    Node* tmp=head;

    while (tmp!=NULL)
    {
      cout<<tmp->val<<" ";
      tmp=tmp->next;
    }
    
 }

 void delete_head(Node* &head){
   Node* deletenode=head;
   head=head->next;
   delete deletenode;
 }
int main() {
    Node* head=NULL;
    Node* tail= NULL;
    int val;
    while (1)
    {
       cin>>val;
       if(val==-1){
        break;
       }
       insert_tail(head,tail,val);
    }
    delete_head(head);
    print(head);
    return 0;
}