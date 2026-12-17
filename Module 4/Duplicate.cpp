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
  int flag=0;
for (int i = 0; i <n-1; i++)
{

if(v[i]==v[i+1]){
    flag=1;
    break;
}
  
}
if(flag==1){
    cout<<"YES";
}
else{
    cout<<"NO";
}
    return 0;
}
// under the code weak code
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;
//     vector<int> v(n);
//     for (int i = 0; i <n; i++) 
//     {
//         cin>>v[i];
//     }
//     sort(v.begin(),v.end());
// int i=0;
// int j=n-1;
// int flag=0;
// while (i<j)
// {
// if(v[i]==v[j]){
//     flag=1;
//    break;
// }
//     i++;
//     j--;
// }


// if(flag==1){
//     cout<<"YES";
// }
// else{
//     cout<<"NO";
// }
//     return 0;
// }