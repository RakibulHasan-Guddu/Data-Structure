// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;
//    vector<int>v(n);
//     for (int i = 0; i <n; i++)
//     {
//      cin>>v[i];
//     }
//     int x;
//     cin>>x;
    
//     int l=0;
//     int r=n-1;
    
//     int flag=0;
//     while (l<=r)
//     {
//         int mid =(l+r)/2;
//        if(v[mid]==x){
//         flag=1;
//         break;
//        }
//        else if (v[mid]>x)
//        {
//         r=mid-1;
//        }
//        else{
//         l=mid+1;
//        }
       
//     }
//     if(flag==1){
//         cout<<"found";
//     }
//     else{
//         cout<<"not found";
//     }
    
//     return 0;
// }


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
    
    int x;
    cin>>x;
    int flag =0;
    int l=0;
    int r=n-1;
    while (l<=r)
    {
        int mid =(l+r)/2;
        if(v[mid]==x){
            flag=1;
            break;
        }
        else if (v[mid]>x)
        {
            r=mid-1;
        }
        else{
            l=mid+1;
        }
        
    }
    if(flag==1){
        cout<<"found";
    }
    else{
        cout<<"not found";
    }
    return 0;
}