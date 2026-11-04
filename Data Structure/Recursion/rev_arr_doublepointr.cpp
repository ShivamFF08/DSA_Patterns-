#include<bits/stdc++.h>
using namespace std;
void s(int l, int r,int a[]){
if(l>=r){
    return;
}
   swap(a[l],a[r]);
    s(l+1,r-1,a);
}


int main(){
    int a[4]={1,3,4,2};
    int n=4;
    
    s(0,n-1,a);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}