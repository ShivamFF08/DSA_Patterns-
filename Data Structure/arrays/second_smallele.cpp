#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5]={2,4,6,8,9};
    int n=5;
    int smallest=a[0];
    int secsmallest=INT_MAX;
    for(int i=1;i<n;i++){
        if(a[i]<smallest){
            secsmallest=smallest;
            smallest=a[i];
        }else if(a[i]>smallest && a[i]<secsmallest){
            secsmallest=a[i];
        }
    }
        cout<<smallest<<" "<<secsmallest;
}