#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int tmp=s[0];
    int c=0;
    for(int i=1;i<=n;i++){
         if(tmp==s[i]){
           c++; 
            tmp=s[i];
        }else{
             tmp=s[i];
        }
    }
    cout<<c<<endl;
}