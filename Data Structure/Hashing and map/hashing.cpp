#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     //precompute
    int has[13]={0};   //make an array with all ele zero value
    for(int i=0;i<n;i++){
        has[arr[i]]++;   //inc the value by one in hash arr
    }

    int q;
    cin>>q;  //taking query for which num how many times repeated 
    while(q--){
        int num;
        cin>>num;  //fetch

        cout<<has[num]<<endl;
    }

}