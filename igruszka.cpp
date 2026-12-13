#include <bits/stdc++.h>

using namespace std;

int main() {
    long long s, k, n, suma = 0, last = 0;
    cin >> s >> k >> n;
    vector<long long> klienci(n), sumy(n);
    for(int i = 0; i < n; ++i) {
        cin >> klienci[i];
    }
    sort(klienci.begin(),klienci.end(),greater<int>());
    for(int i = 0; i < n; ++i) {
        suma += klienci[i];
        suma -= k;
        sumy[i] = suma;
    }

    for(int i = 0; i < min(n, s); ++i) {
        if((klienci[i] * (i+1)) - (k * (i+1)) <= last) {
            cout << last;
            return 0;
        }
        last = (klienci[i] * (i+1)) - (k * (i+1));
    }
    cout << last;

}