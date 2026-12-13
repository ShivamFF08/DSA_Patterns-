#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    string s;
    string y="YES";
     while (t--){
      cin>>s;
      for(int i=0;i<s.size();i++){
        s[i]=toupper(s[i]);
      }

     bool f=true;
      for(int i=0;i<y.size();i++){
        if(s[i]!=y[i]){
            f=false;
            break;
        }
      }

      if(f){
        cout<<"YES"<<endl;
      }else{
        cout<<"NO"<<endl;
      }

        
    }
    
}