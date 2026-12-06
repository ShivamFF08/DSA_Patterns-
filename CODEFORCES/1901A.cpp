#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n,x;
        cin>>n>>x;

        int a[52];
        a[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        a[n+1]=x;

        int ans=0;
        for(int i=0;i<=n+1;i++){
            int d;
            if(i==n+1){
                d=2*(a[i]-a[i-1]);
            }else{
                d=a[i]-a[i-1];
            }
            if(d>ans){
                ans=d;
            }
        }
          cout<<ans<<endl;
    }
  
}   
    