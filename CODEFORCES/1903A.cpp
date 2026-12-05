#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;
        int a[n];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k == 1) {
            int m = 0;
            bool sorted = true;

            for (int j = 1; j < n; j++) {
                if (a[m] > a[j]) {
                    sorted = false;
                    break;
                } else {
                    m++;
                }
            }

            if (sorted) {
                cout << "YES"<<endl;
            } else {
                cout << "NO"<<endl;
            }
        }
        else {
            cout << "YES"<<endl;
        }
    }

    return 0;
}
