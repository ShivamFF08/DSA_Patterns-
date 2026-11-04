#include<iostream>
using namespace std;
void algo(int long long n){
    cout<<n<<" ";
   if(n==1){
    return;
   }
    if(n%2==0){
        n=n/2;
    }else{
        n=(n*3)+1;
    }    
    

algo(n);

}


int main(){
    int long long n;
   cin>>n;
algo(n);
return 0;
}