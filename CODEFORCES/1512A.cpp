
#include<iostream>
using namespace std;
int main(){
   int t;
   cin>>t;
   while(t--){
    int n;
    cin>>n;
int ans=0;

int p[101]={0};

    int a[n];
   for(int i=0;i<n;i++){
      cin>>a[i];
     }
 
for(int i=0;i<n;i++){    //dont go to 101 times just travel to arr.
     p[a[i]]++;
}

for(int i=0;i<n;i++){
     if(p[a[i]]==1){
     ans=i+1;
         break;    //why we go n times just broke it when got ans 
}

}
        cout<<ans<<endl;

   }
}
     
    

     


      




