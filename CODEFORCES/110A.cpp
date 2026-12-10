#include<iostream>
using namespace std;
int main(){
    long long  n;
    cin>>n;
    int c=0;
    while(n>0){
        int ld=n%10;
        n=n/10;
        if(ld==4 || ld==7){
            c++;
        }
    }

    if(c==4 || c==7){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
}