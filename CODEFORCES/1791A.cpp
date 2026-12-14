#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    string c="codeforces";
    string s;
    
  while(t--){
    cin>>s;
    int f=0;
    for(int i=0;i<c.size();i++){
      if(s[0]==c[i]){
        f++;
      
      }
    }
    if(f>=1){
      cout<<"YES"<<endl;
    }else{
      cout<<"NO"<<endl;
    }
  }

        
    
    
}