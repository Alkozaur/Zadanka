#include <bits/stdc++.h>

using namespace std;

int main() {
    long long jeden = 1, zero = 0, kopia;
    int n;
    cin >> n;
    for(int i = 0; i < n; ++i) {
        kopia = zero;
        zero = jeden;
        jeden = jeden + kopia;
        if(jeden > 1e18) {
            cout << 2137;
        }
    }
    cout << int(zero % (10000000 + 7));
}