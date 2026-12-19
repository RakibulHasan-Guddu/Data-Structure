#include <bits/stdc++.h>
using namespace std;

int main() {
     vector<int> v;
     for (int i = 0; i <5; i++)
     {
        int x;
        cin>>x;
        v.push_back(x);
     }
     // vector a (n) er maan dewa na thakle uporer niyome loop and pus_back diye input newa jai
     for(auto x:v){
        cout<<x<<" ";
     }
    return 0;
}