// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//  vector<int> v={1,2,3,4,5};

//   auto it= find(v.begin(),v.end(),2);
//   if(it==v.end()){
//     cout<<"not";
//   }
//   else{
//     cout<<"yes";
//   }
  
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v={1,2,3,4,5};
   for( auto it= v.begin();it<v.end();it++){
    cout<<*it;
   }
    return 0;
}