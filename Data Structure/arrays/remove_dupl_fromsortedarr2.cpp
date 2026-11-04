#include<iostream>    //used two pinter here
using namespace std;
int main(){
    int a[5]={1,1,2,2,3};
    int n=5;
    int i=0; 
    for(int j=1;j<n;j++){
        if(a[j]!=a[i]){   
            a[i+1]=a[j];  //we have to take all unique no in front 
            i++;
        }
    }
    cout<<i+1; //unique no printed ocuppying space we have to to do +1 because in starting we are taking zero


}