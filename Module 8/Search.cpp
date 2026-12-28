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

// int serarch(Node* &head, int x){
//     Node* tmp=head;
//     int idx=0;
//     while (tmp!=NULL);
//     {
//         if(tmp->val==x){
//             idx++;
//             // break;
       
//             tmp=tmp->next;
         
//         }
//     }
//     return idx;
// }
void print(Node* &head){
   Node* tmp=head;

    while (tmp!=NULL){
  cout<<tmp->val<<" ";
 tmp=tmp->next;
    }  
}
int main() {
    
    int t;
    cin>>t;

for (int i = 0; i < t; i++)
{
      Node* head =NULL;
    Node* tail =NULL;
      while (true)
    {
       int val;
       cin>>val;
      
       if(val==-1){
          
        break;
    
       }
  insert_tail(head,tail,val);
       
           
    }
int x;
cin>>x;

  Node* tmp=head;
  int idx=0;
    while (tmp!=NULL){
        
        
        if(tmp->val==x){
           
            break;
        }
         idx++;
        tmp=tmp->next;
    
    }  
if(tmp==NULL){
    cout<<"-1"<<endl;
}
else{
    cout<<idx<<endl;
}

}

    return 0;
}