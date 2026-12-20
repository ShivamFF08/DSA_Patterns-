
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
       string tar= "Timur";

        sort(s.begin(), s.end());
        sort(tar.begin(), tar.end());
        if (s == tar) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
}
