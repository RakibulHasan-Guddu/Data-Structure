#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for (int i = 0; i <n; i++)
    {
      cin>>v[i];
    }
        sort(v.begin(),v.end());

  
  auto last= unique(v.begin(),v.end());
  v.erase(last,v.end());
  for(auto x:v){
    cout<<x<<" ";
  }
    return 0;
}