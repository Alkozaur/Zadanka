#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> lista(n), koszt(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i];
    }
    koszt[0] = 0;
    koszt[1] = abs(lista[0]-lista[1]);

    for(int i = 2; i < n; ++i) {
        koszt[i] = min(abs(lista[i-1] - lista[i]) + koszt[i-1], abs(lista[i-2] - lista[i]) + koszt[i-2]);
    }

    cout << koszt[n-1];
}