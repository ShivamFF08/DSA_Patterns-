#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;

    int hash[256]={0};    //pre compute
    for(int i=0;i<s.size();i++){
          hash[s[i]]++;  //autocast ho jayega isme no need to change data type 
    }
     
    int q;
    cin>>q;
    while (q--)
    {
      char c;
      cin>>c;   //fetch
      cout<<hash[c];

    }
    
}
