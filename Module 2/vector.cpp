// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//   vector<int> v(5);
//   cout<<v.size();  
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int> v(10,1);
//     for(int x:v){
//         cout<<x<<" ";
//     }
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int>v(5,0);
//     for(int x:v){
//         cout<<x;
//     }
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int>v(5, -1);
//     vector<int>v2(v);
//     for(int x:v2){
//         cout<<x;
//     } 
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int>v(5,1);
//     vector<int>v2(v);
//     for(int c:v2){
//         cout<<c;
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[5]={1,2,3,4,5};
    vector <int>v(a,a+5);
    for(int x:v){
        cout<<x;
    }
    return 0;
}