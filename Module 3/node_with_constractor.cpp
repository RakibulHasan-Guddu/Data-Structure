// #include <bits/stdc++.h>
// using namespace std;
// class Node{
// public:
// int val;
// Node* next;

// Node (int val){
//  this->val=val;
//  this->next=NULL;
// }
// };
// int main() {
//     Node a(10),b(20),c(30);
//     a.next=&b;
//     b.next=&c;

//     cout<<a.val<<endl;
//     cout<<a.next->val<<endl;
//     cout<<a.next->next->val<<endl;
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
int main() {
    Node a(100),b(200),c(300);

    a.next=&b;
    b.next=&c;
    // c.next=NULL lekhar proyojon nei karon constractor a Null impliment kora hoiche
    cout<<a.val<<endl;
    cout<<a.next->val<<endl;
    cout<<a.next->next->val<<endl;
    return 0;
}