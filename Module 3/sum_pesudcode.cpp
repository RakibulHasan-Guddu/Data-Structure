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
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e;
    Node* head= new Node(a);
    Node* frist= new Node(b);
    Node* second= new Node(c);
    Node* third= new Node(d);
    Node* fourth= new Node(e);
    Node* fifth= new Node(f);

    head->next=frist;
    frist->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
int Sum = 0;
Node* temp = head;
while ( temp->next !=third->next ){
	Sum += temp->val;
	temp = temp -> next;
}
Sum -= temp -> val;
cout<<Sum;
    return 0;
}