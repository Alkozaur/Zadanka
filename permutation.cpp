//CF 1047B, zaakceptowano
#include <bits/stdc++.h>

using namespace std;

int main() {
    int t, n, now;
    cin >> t;
    for(int i = 0; i < t; ++i) {
        cin >> n;
        for(int j = 0; j < n; ++j) {
            cin >> now;
            cout <<  (n+1) - now << ' ';
        }
        cout << '\n';
    }
}