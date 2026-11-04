#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n=6;
    int arr[6]={4,7,8,9,3,5};
    int maxSum=INT_MIN;

    for(int st=0;st<n;st++){
        int currentSum=0;
        for(int end=st;end<n;end++){
                                             currentSum+=arr[end];
            maxSum=max(currentSum,maxSum);
        }
    }
    cout<<"max array sum="<<maxSum<<endl;

}
