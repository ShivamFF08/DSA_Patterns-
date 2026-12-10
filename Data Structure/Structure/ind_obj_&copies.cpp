#include<bits/stdc++.h>
using namespace std;
struct student{
    string name{"rahul"};
    int age{34};
    int marks{23};
};
int main(){
    student original;
   student copy=original;
   copy.marks=34;
   copy.age=23;
   cout<<original.name<<" "<<original.age<<" "<<original.marks<<endl;
    cout<<copy.name<<" "<<copy.age<<" "<<copy.marks<<endl;
}