#include<bits/stdc++.h>
using namespace std;
bool pal(int i,string &s){   //to state string use like string &(name of string)
    if(i>=s.size()/2){
        return true;
    }
    if(s[i]!=s[s.size()-i-1]){
        return false;
    }
    return pal(i+1,s);
}

int main(){
    string s;   //palindrome means same after reverse like madam 
    cin>>s;
    cout<<pal(0,s);

}

