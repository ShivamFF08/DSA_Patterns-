#include<bits/stdc++.h>
using namespace std;
struct student{
    string name;
    int age;
    double marks;
};

int main(){
    int n;
    cin>>n;

    vector<student>details(n);
    for(int i=0;i<n;i++){
        cin>>details[i].name>>details[i].age>>details[i].marks;
    }

    for(int i=n-1;i>=0;i--){
        cout<<details[i].name<<" "<<details[i].age<<" "<<details[i].marks<<endl;
    }
}
