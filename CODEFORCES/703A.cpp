#include <iostream>
using namespace std;
int main(){
   int n;
    cin>>n;
    int s=0;
    int h=0;
    while(n--){
        int m,c;
        cin>>m>>c;
        if(m>c){
            s++;
        }
        if(m<c){
            h++;
        }
    }

    if(s>h){
        cout<<"Mishka"<<endl;
    }
    if(s<h){
        cout<<"Chris"<<endl;
    }
    if(s==h){
        cout<<"Friendship is magic!^^"<<endl;
    }
}