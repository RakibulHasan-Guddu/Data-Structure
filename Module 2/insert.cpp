// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<int> v={10,20,30,40,50};
//     //v.begin() er por plus(+) diye je number bosano hobe, sei number er por new value insert hoi
//     v.insert(v.begin()+3,5);
//     for(int x:v){
//         cout<<x<<" ";
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v={10,20,30,40};
    vector<int> v2={21,22,23,24,25};
    //multipy value insert
    v.insert(v.begin()+2,v2.begin(),v2.end());
       v.insert(v.begin(),5);
        for(int x:v){
            cout<<x<<" ";
        }
    return 0;
}