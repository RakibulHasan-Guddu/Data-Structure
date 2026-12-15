// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int> v={1,2,3,4,5,6};
//     replace(v.begin(),v.end(),2,0);
    
//         for(int x:v){
//             cout<<x<<" ";
//         }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v={1,2,3,2,5};
    replace(v.begin(),v.end(),2,0);
       
        for(int x:v){
            cout<<x<<" ";
        }
    return 0;
}