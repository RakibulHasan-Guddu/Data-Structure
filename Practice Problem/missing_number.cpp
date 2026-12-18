// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;
//     vector<int> v(n);
  
//     for (int i = 1; i <n; i++)
//     {
//        cin>>v[i];
//     }
//      int sum1=0;
//     for (int i = 1; i <=n; i++)
//     {
 
//  sum1= n*(n+1)/2;
//       }
//       int sum2=0;
//         for (int i = 1; i <n; i++)
//     {
 
//  sum2=sum2+v[i];     
//  }

//  int ans=sum1-sum2;
//  cout<<ans;

//     return 0;
// }

//   another and better code
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
     cin>>n;
int x;
 long long int sum=0;
 long long int sum2=0;
 
 for (int i = 1; i <n; i++)
 {
    cin>>x;
    sum=sum+x;
  
 }

 sum2=1LL*n*(n+1)/2;
cout<<sum2-sum;
  

    return 0;
}