#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n), c(n);
    for(int i = 0; i < n*3; ++i) {
        cin >> a[i];
    }
    for(int i = 0; i < n*3; ++i) {
        cin >> b[i];
    }
    for(int i = 0; i < n*3; ++i) {
        cin >> c[i];
    }

    sort(lista.begin(),lista.end());
    cout << lista[n-1] - lista[0];
}