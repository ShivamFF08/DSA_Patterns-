#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5]={2,4,6,7,9};
    int larele=a[0];
    int n=5;
    for(int i=0;i<n;i++){
        if(a[i]>larele){
            larele=a[i];
        }
    }
    cout<<larele;

}