#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>vec;//0
vec.push_back(99);
vec.push_back(45);
vec.push_back(78);
vec.pop_back();

cout<<"front value="<<vec.front()<<endl;
cout<<"back value="<<vec.back()<<endl;
cout<<"position="<<vec.at(1)<<endl;
for(int val:vec){
    cout<<val<<endl;
} 
}