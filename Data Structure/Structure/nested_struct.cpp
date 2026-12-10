#include<bits/stdc++.h>
using namespace std;
struct student{
    string name{"rahul"};
    int age{34};
    int marks{23};
    grade gr;
};

struct grade{
    string g;
    string result;
};




int main(){
    student details;
    cout<<details.gr.g;
}

