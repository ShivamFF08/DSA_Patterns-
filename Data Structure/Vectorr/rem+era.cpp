#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    auto newend= remove(v.begin(),v.end(),10);  //size remains same 
    v.erase(newend,v.end());    //size changed after erasing 
}