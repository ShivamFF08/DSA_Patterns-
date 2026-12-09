#include<iostream>
using namespace std;
int main(){
    string s1;
    cin>>s1;
    string s2;
    cin>>s2;
    int n=s1.size();
    int p,q;
    
    for(int i=0;i<n;i++){
        if(s1[i]>=65 && s1[i]<=90){         //to do all string in lower case do => tolower as well as toupper 
             p=s1[i]+32;
        }else{
            p=s1[i];
        }
        if(s2[i]>=65 && s2[i]<=90){
             q=s2[i]+32;
        }else{
            q=s2[i];
        }

        if(p>q){
            cout<<"1"<<endl;
            return 0;
        }
        if(p<q){
            cout<<"-1"<<endl;
            return 0;
        }
}
    cout<<"0"<<endl;
}

