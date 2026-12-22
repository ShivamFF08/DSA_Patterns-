#include<bits/stdc++.h>
using namespace  std; 
int main() {
     int t;
    cin>>t;
    vector<int>a(3);
    while(t--){
        for(int i=0;i<3;i++){
            cin>>a[i];
        }
        sort(a.begin(), a.end());
        cout<<a[1]<<endl;
    }
}