#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    for (int i = 0; i <t; i++)
    {
        int n;
    cin>>n;
    vector<int> v(n);
    for (int i = 0; i <n; i++)
    {
       cin>>v[i];
    }
    vector<int> v2(v);
    sort(v2.begin(),v2.end());
      int flag=1;
    for (int i = 0; i <n-1; i++)
    {
        if(v[i]!=v2[i]){
         flag=0;
         break;
        }
    }
    if(flag==1){
    cout<<"YES"<<endl;;
}
else{
    cout<<"NO"<<endl;;
}
    }
    
    
    return 0;
}