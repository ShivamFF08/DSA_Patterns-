#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n=s.size();
    int arr[256]={0};
    int count=0;
    for(int i=0;i<n;i++){
        arr[s[i]]++;
        
    }

    for(int i=0;i<256;i++){
        if(arr[i]>0){
            count++;
        }
    }

    if(count%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }else{
        cout<<"IGNORE HIM!"<<endl;
    }

        
    
}
