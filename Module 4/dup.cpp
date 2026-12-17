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
int i=0;
int j=n-1;
int flag=0;
while (i<j)
{
if(v[i]==v[j]){
    flag=1;
   
}
    i++;
    j--;
}


if(flag==1){
    cout<<"YES";
}
else{
    cout<<"NO";
}
    return 0;
}