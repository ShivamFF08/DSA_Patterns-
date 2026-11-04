#include<bits/stdc++.h>    //T.C-o(nlogn+n)
using namespace std;
int main(){
    int a[5]={2,2,3,3,5};
    int n=5;
    set<int>st;
    for(int i=0;i<n;i++){
        st.insert(a[i]);
    }
    
    int index=0;
    for(auto it:st){
        a[index]=it;
        index++;
    }
cout<<(n-index);

}