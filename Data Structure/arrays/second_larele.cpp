#include<iostream>  //T.C-o(n+n)=o(2n)
using namespace std;
int main(){
    int a[5]={2,4,6,8,9};
    int n=5;
    int larele=a[0];
    int slar=-1;  //here we take -1 as a slarg ele assuming all ele are positive if dont take s lar as INT_MIN
    for(int i=0;i<n;i++){
        if(a[i]>larele){
            larele=a[i];
        }
    }
    cout<<larele<<endl;

    for(int i=0;i<n;i++){
        if(a[i]>slar && a[i]!=larele){
            slar=a[i];
        }
    }
    cout<<slar;


}