#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v={10,20,30,40,50};
    //v.begin() er por plus(+) diye je number bosano hobe, sei number er por new value insert hoi
    v.insert(v.begin()+3,5);
    for(int x:v){
        cout<<x<<" ";
    }
    return 0;
}

