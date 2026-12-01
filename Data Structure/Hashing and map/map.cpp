#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    //precompute 
    map<int,int>ms;  //here we map in first int its num or key and second int denote frequency and ms is name of map
    for(int i=0;i<n;i++){
        cin>>arr[i];
         ms[arr[i]]++;   //we inc 1 one value in map like 1->2 ; 1 is num and 2 is freq
    }
      

    // for(auto it:ms){    //its how you auto iterate: auto in iteration automatically detects the data type of each element while looping through a container.
    //     cout<<it.first<<"-->"<<it.second<<endl;
    // }
    int q;
    cin>>q;
    while(q--){
        int num;
        cin>>num;  
        //fetch 
        cout<<ms[num]<<endl;
    }
}