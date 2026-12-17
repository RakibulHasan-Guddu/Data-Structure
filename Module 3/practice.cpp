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
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    Node* head = new Node(a);
    Node* frist = new Node(b);
    Node* second = new Node(c);
    Node* third = new Node(d);

    head->next=frist;
    frist->next=second;
    second->next=third;

    Node* temp=head;
    int x=3;
    int flag=0;
    while (temp!=NULL)
    {
    if(temp->val==x){
        flag=1;
        break;
    }
     temp= temp->next;
    }
    
    if(flag==1){
        cout<<"Yes";
        
    }
    else{
        cout<<"No";
    }
    return 0;
}