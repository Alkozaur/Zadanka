#include <bits/stdc++.h>

using namespace std;

int main() {
    long double t, a, b;
    cin >> t;
    for(int i = 0; i < t; ++i) {
        cin >> a >> b;
        cout << (long long) floor(pow(a, 1/b)) << '\n';
    }
}