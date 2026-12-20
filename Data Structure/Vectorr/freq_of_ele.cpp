#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    sort(v.begin(),v.end());
    for(int i=0;i<n;){
        auto d=count(v.begin(),v.end(),v[i]);
        cout<<v[i]<<":"<<d<<endl;
        int j=i;
        while(j<n && v[i]==v[j]){
            j++;
        }
        i=j;
    }


}