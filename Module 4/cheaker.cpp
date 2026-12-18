#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    
    cin>>n;
    int star=1;
  int space=n-1;
  if(n%2==1){
for (int i = 1; i <=(n); i++)
    {
     
      for (int j = 1; j <=space; j++)
      {
       cout<<" ";
      }
      
    for (int j = 1; j <=star; j++)
    {
  
      
    cout<<"\\";
    for (int i = 0; i < space; i++)
    {
        cout<<" ";
        
    }
    
        for (int i = 1; i <=star; i++)
      {
       cout<<"/";
      }
      space-=2;
    }
    cout<<"\n";
    space++;
  
    
  }
    
  }
    
  
   

  
    
    return 0;
}