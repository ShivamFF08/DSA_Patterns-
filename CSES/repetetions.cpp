
#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int maxfreq = 1;
    int freq = 1;

    for (int i = 1; i < (int)s.length(); i++) {
        if (s[i] == s[i - 1]) {
            freq++;
        } else {
            freq = 1;
        }

        if (freq > maxfreq) {
            maxfreq = freq;
        }
    }
 
    cout << maxfreq;
}
