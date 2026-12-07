#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
    int u=0;
    int l=0;

    for(int i = 0; i < s.size(); i++){
        if (s[i] >= 'A' && s[i] <= 'Z') {
            u++;
        } else {
            l++;
        }
    }

    if(u>l){
       for (int i = 0; i < s.size(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                s[i] = s[i] - 32;
            }
        }
          }else{
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                s[i] = s[i] + 32;
            }
        }
    }
        cout << s;
}