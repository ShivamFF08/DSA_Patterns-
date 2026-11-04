#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n=6;
    int array[6]={4,3,5,7,8,9};

    for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){
            for(int i=st;i<=end;i++){
cout<<array[i];
            }
        cout<<" ";

        }
       cout<<endl;
    }

}