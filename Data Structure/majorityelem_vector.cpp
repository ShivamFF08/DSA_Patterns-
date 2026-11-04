#include<iostream>
#include<vector>
using namespace std;

int Majorityelem(vector<int>&nums){
int n= nums.size();
for(int val:nums){
    int freq=0;
    for(int elem:nums){
        if(val==elem){
            freq++;
        }
    }
    if(freq>n/2){
        return val;
    }
}
}

int main(){
    vector<int>nums={2,3,1,1,1,1,1};
    int ans=Majorityelem(nums);
    cout<<"MAJORITY ELEMENT = "<<ans;
}