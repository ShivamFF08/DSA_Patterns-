
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int o= 0;
    int u= 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (x == -1) {
            if (o>0) {
                o--;
            }
            else {
                u++;
            }
        }
        else {
            o+= x;
        }
    }

    cout<<u;
}
