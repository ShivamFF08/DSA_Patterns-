#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int X=0;
    string  op;
    while(n--){
        cin>>op;
        
        if(op[1]=='+'){     //here in all oper. middle term always contain + - so we take that and check cond.
            X++;
        }else{
            X--;
        }
    }

    cout<<X;
}