#include<bits/stdc++.h>
using namespace std;
int main(){
     int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        char f='B';
        int p=0;
        int k=0;
      bool x=true;
        for(int i=0;i<n;i++){
            if(s[i]==f){
               p=i;
                break;
            }
        }
        if(n==1){
          k=1;
          x=false;
        }else{
          for(int j=n-1;j>=0;j--){
            if(s[j]==f){
                k=j;
                break;
            }
        }
        } 

      if(x){
         cout<<(k-p)+1<<endl;
      }else{
        cout<<k<<endl;
      }
        
    }
}