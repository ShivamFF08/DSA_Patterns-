#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int hash[100001]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    
    int maxfreq=0;
    int ans=0;
    for(int i=0;i<n;i++){
        if(hash[i]>maxfreq){
            maxfreq=hash[i];   //maxfreq mein to value ja rahi number of occurence ki na ki index value so we used ans to store it 
           ans=i;
        }
    }
    
    cout<<ans;
}