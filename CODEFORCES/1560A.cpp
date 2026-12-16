#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--){
        int k;
        cin>>k;

        int c=0;   //here we create count which itereate one by one 
        int num=0;   //num here is number checking it is liked by polycrap  or not 
        while(c<k){
            num++;
            if(num%3!=0 && num%10!=3){
                c++;
            }
        }
        cout<<num<<endl;
    }
    
}