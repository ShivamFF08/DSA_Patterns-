#include<iostream>
using namespace std;
int Linearsearch(int arr[],int sz,int target){
    for(int i=0;i<sz;i++){
        if(arr[i]==target){//FOUND
return i;

        }

    }
    return -1;

}

int main(){
    int arr[]={4,2,7,8,9,1};
    int sz=6;
    int target =8;

    cout<<Linearsearch(arr,sz,target)<<endl;
    return 0;
}