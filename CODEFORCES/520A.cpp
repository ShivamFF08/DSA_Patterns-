#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a[256]={0};
    
    for (int i=0;i<s.size();i++){
        s[i]= tolower(s[i]);
        a[s[i]]++;
    }

    for(int i=97;i<=122;i++){
        if((a[i])==0){
            cout<<"NO"<<endl;
          return 0;
        }
    
    }
    cout<<"YES"<<endl;
}