#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    string napis;
    cin >> napis;
    long long n;
    cin >> n;
    n = n % napis.size();
    for(int i = n; i < napis.size(); ++i) {
        cout << napis[i];
    }

    for(int i = 0; i < n; ++i) {
        cout << napis[i];
    }
}