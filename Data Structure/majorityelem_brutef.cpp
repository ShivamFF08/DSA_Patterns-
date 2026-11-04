#include<iostream>
using namespace std;

int Majorityelem(int arr[],int size){
int n=size;
for(int i=0;i<n;i++){
    int val=arr[i];
    int freq=0;
    for(int j=0;j<size;j++){
       if(val==arr[j]){
        freq++;

       }
        
    }
    if(freq>n/2){
        return val;
    }
}
}

int main(){
    int arr[]={2,3,2,3,3,3};
    int size=6;
    int ans=Majorityelem(arr,size);
    cout<<"MAJORITY ELEM = "<<ans;
    
    
}