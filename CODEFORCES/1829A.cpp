#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    string c="codeforces";
    while(t--){
        string s;
        cin>>s;
        int m=0;
        int p=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=c[m]){
            p++;  
            }
            m++;
        }
        cout<<p<<endl;
    }
}