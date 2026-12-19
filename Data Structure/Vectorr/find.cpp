#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    sort(v.begin(),v.end());     //smaller to larger 
    // sort(v.begin(),v.end(), greater());   {larger to smaller} 

      int k;
      cin>>k;
      bool s=true;
    auto it=find(v.begin(),v.end(),k);  //where key founded 
    int howmany=count(v.begin(),v.end(),k);
    if(it !=v.end()){
        cout<<"found"<<endl;
    }else{
        cout<<"not found"<<endl;
        s=false;
    }
     
    if(s){
        cout<<it-v.begin()<<endl;   //it will give index of key founded where
    }

    cout<<howmany<<endl;     //it will give no of keys founded(occurence)
}
