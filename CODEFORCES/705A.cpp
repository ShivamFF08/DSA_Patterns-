#include<iostream>
using namespace std;
void repeat(int m,int n){
    if(m>n){
        return;
    }
    
    if(m%2!=0){
         cout<<"I hate ";
    }
    
    if(m%2==0){
        cout<<"I love";
    }

    if(m==n){
        cout<<" it"<<endl;
    }else{
        cout<<" that ";
    }
   
    repeat(m+1,n);
    
}

int main(){
    int n;
    cin>>n;
    repeat(1,n);
    return 0;
}