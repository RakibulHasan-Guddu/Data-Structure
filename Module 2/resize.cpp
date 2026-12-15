#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v;
    v.push_back(12);
    v.push_back(120);
    v.push_back(129);
    v.resize(2);
    for(int x:v){
        cout<<x<<" ";
    }
    return 0;
}