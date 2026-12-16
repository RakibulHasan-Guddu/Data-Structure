#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int freq[123]={0};
    int len=s.size();
    
    for (int i = 0; i <len; i++)
    {
        int val=s[i];
       freq[val]++;
    }
    for (int  i = 'a'; i <='z'; i++)
    {
        if(freq[i]>0){
            cout<<char(i)<<" "<<":"<<" "<<freq[i]<<endl;
        }
    }
    
    return 0;
}