#include<iostream>
using namespace std;

void reverseArray(int arr[],int siz){
    int start=0, end=siz-1;

    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;

    }
}

int main(){
    int arr[]={4,3,2,1,7,6};
    int siz=6;
    reverseArray(arr,siz);

    for(int i=0;i<siz;i++){
cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}