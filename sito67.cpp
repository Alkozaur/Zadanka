#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, t;
    cin >> t;
    for(int i = 0; i < t; ++i) {
        cin >> n;
        vector<int> lista(n);
        for(int j = 0; j < n; ++j) {
            cin >> lista[j];
        }
        if(find(lista.begin(),lista.end(), 67) != lista.end()) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
        lista.clear();
    }
}