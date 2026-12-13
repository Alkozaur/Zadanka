//Optmalizacja mandatów, XV OIJ, I etap, 70 -> 100 punktów
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, sum = 0;
    cin >> n;
    vector<long long> a(n), b(n);

    for(long long i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for(long long i = 0; i < n; ++i) {
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end(),greater<long long>());

    for(long long k = 0; k < n; ++k) {
        sum += stoll(to_string(a[k]) + to_string(b[k]));
    }

    cout << sum;
    


}