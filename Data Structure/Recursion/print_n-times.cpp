#include<iostream>
using namespace std;
void sum(int i,int n){
    while(i>n){
        return;}
cout<<" YOU"<<endl;
    sum(i+1,n);

}


int main(){
    int n;
    
    cin>>n;
    sum(1,n);
}