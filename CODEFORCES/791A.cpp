#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int arr[250]={0};
    int c=0;
    for(int i=0;i<250;i++){
        if(a<=b){
            a=a*3;
            b=b*2;
            c++;
        
        }
    }
    cout<<c<<endl;
}