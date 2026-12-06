#include <iostream>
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

            for (int j = 1; j < n; j++) {
                if (a[m] > a[j]) {
                    break;
                } else {
                    m++;
                }
            }

            if (m == n - 1) {
                cout << "YES"<<endl;
            } else {
                cout << "NO"<<endl;
            }
        }
        else {
            cout << "YES"<<endl;
        }
    }

    
}