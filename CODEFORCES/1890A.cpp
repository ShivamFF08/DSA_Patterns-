#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
     int a[n];
        
     for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a, a + n);

        int c=1, mx = 1, dif= 0;
        for (int i = 1; i < n; i++) {
            if (a[i] == a[i-1])
                c++;
            else {
                dif++;
                c=1;
            }

            mx = max(mx,c);
        }

        if (dif > 1 || (dif == 1 && mx > n/2 + n%2))
            cout << "NO"<<endl;
        else
            cout << "YES"<<endl;
    }
}
