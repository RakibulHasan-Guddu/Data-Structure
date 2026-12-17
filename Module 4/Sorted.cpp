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
      int flag=0;
    for (int i = 0; i <n-1; i++)
    {
        for (int i =i+1; i <n; i++)
        {
            if(v[i]==v2[i]){
         flag=1;
         break;
        }
        }
        
       
    }
    if(flag==1){
    cout<<"YES";
}
else{
    cout<<"NO";
}
   cout<<endl;
   
}

   
    return 0;
}
