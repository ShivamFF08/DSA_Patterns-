#include<bits/stdc++.h>   //T.C-o(n)
using namespace std;
int main(){
    int a[5]={2,4,7,8,3};
    int n=5;
    int lar= a[0];
    int slar=INT_MIN;
    for(int i=1;i<n;i++){
        if(a[i]>lar){   //this statement for sorted array and and duplicate also present then  
            slar=lar;
            lar=a[i];
        }else if(a[i]<lar && a[i]>slar){  //this one work when there is like 2,4,7,8,3 means not sorted then this statement works 
            slar=a[i];
        }

    }
    cout<<lar<<" "<<slar;

}