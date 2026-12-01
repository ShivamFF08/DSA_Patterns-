
#include <bits/stdc++.h>
using namespace std;

int moves = 0;

void han(int n, int a, int b, int c) {
    if (n == 0) {
        return;
    }

    han(n - 1, a, c, b);

    cout << a << " " << c << endl;
    moves++;

    han(n - 1, b, a, c);
}

int main() {
    int n;
    cin >> n;

    cout << (1 << n) - 1 << endl;

    han(n, 1, 2, 3);

    return 0;
}
