#include<bits/stdc++.h>
using namespace std;
void s(int i, int a[],int n){
    if(i>=n/2){
        return;
    }
    swap(a[i],a[n-i-1]);
    s(i+1,a,n );
}

int main(){
    int a[4]={3,4,6,7};
    int n=4;
    s(0,a,n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}