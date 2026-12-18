#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    cin>>n;
  // vector<int> v[n][n];
  // int ptren=1;
     int space=n;

  for (int i =0; i<n; i++)
{
   
  for (int j =0; j<n; j++)
  {
  
    if(i==j&&i+j==n-1){
    
    cout<<"X";
    }
else if(i==j){
      cout<<"\\";
     
    }
     else if(i+j==n-1){
    cout<<"/";
  
    }
  // for (int i = 0; i <space; i++)
  // {
  //   cout<<" ";
  // }
   else{
    cout<<" ";
  }
    
  }
  cout<<endl;
}
  // cout<<endl;



    return 0;
}