#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, ans = 1;
    cin >> n;
    vector<int> lista(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i];
    }

    sort(lista.begin(),lista.end());

    for(int i = 0; i < n; ++i) {
        ans *= lista[i]-i;
        ans %= (long long) (1e9+7);
    }

    cout << ans;
}