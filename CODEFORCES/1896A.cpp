#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){      //now it is gurantee all are permutation
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(a[0]==1){            //i checked index zero bcoz basically i have to sort but i cant do opn on zero index so i checked this one
            cout<<"YES"<<endl;   //after all that zero index i can swap and sort not zero so i checked only this 
        }else{
            cout<<"NO"<<endl;
        }
    }
}