#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int g=a;
        for(int i=1;i<=k;i++){
            if(g>=l && g<=r){
                g=r+1;
            }
            if(i<k){
                g=g+d;
            }
        }
        cout<<g<<endl;
    }
}