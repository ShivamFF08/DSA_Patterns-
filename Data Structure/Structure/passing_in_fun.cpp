#include<bits/stdc++.h>
using namespace std;
struct student{
    string name{"rahul"};
    int age{34};
    int marks{23};
};

void print(const student& learner){   //here const that we cant modify by using func.
    cout<<learner.name<<" "<<learner.age<<" "<<learner.marks<<endl;
}


int main(){
    student learner;
    print(learner);
}

