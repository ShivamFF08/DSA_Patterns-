#include<iostream>
using namespace std;
int main(){
     long int n;
    cin>>n;
     long int actualSum=0;
    long int expectedSum=n*(n+1)/2;
    long int ans;


    for(int i=0;i<n-1;i++){
        long int num; //here we introduce new variable bcoz n-1 iteration running so it takes num from one by one due to this variable 
        cin>>num;
        actualSum=actualSum+num;
    }

    ans=expectedSum-actualSum;
    cout<<ans;
return 0;
  
}