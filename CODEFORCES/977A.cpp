#include<iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n;
    cin>>k;
    for(int i=0;i<k;i++){
        int ld=n%10;
        if(ld==0){
            n=n/10;
        }else{
            n=n-1;
        }

    }      
    cout<<n; 
}
