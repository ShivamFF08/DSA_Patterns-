#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        bool f=true;
        for(int j=0;j<s.size();j++){
            if(s[j]==s[j+1]){
                f=false;
            }
        }
        if(f){
            cout<<s.size()<<endl;
        }else{
            cout<<1<<endl;
        }
        
    }
}
