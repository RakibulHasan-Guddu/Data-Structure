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
//     int flag=0;
//     for (int i = 0; i <n-1; i++)
//     {
//        for (int j = i+1; j <n; j++)
//        {
//        if(v[i]==v[j]){
//          flag=1;
//        }
//        }
       
//     }
//                      // time complexity O(N^2)
//     if(flag==1){
//         cout<<"duplicate found";
//     }
//     else{
//         cout<<"duplicate not found";
//     }
    
//     return 0;
// }



                //   Second Way
//   #include <bits/stdc++.h>
//     using namespace std;
//     int main() {
           
//         int n;
//         cin>>n;
//         vector<int> v(n);
//         for (int i = 0; i <n; i++)
//         {
//            cin>>v[i];
//         }
        
//         sort(v.begin(),v.end());
//         int flag=0;
//         for (int i = 0; i <n-1; i++)
//         {
//         if(v[i]==v[i+1]){
//           flag=1;
//         }
//         }
//                      // time complexity O(N log N)
//         if(flag==1){
//             cout<<"duplicate found";
//         }
//         else{
//             cout<<"duplicate Not found";
//         }
//     return 0;
//  }


             // Third way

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
    
    int frq[100000]={0};
    for (int i = 0; i <n; i++)
    {
        int val=v[i];
        frq[val]++;
    }
    int flag=0;
    for (int i = 0; i <n; i++)
    {
        // cout<<i<<"="<<frq[i]<<" ";
        // if(frq[i]==v[i]){
        //   flag=1;
        // }
if(frq[i]>='2'-'0')
       flag=1;
       break;
    }
  
    if(flag==1){
        cout<<"Duplicate Found";
    }
    else{
        cout<<"Duplicate Not Found";
    }
    return 0;
}