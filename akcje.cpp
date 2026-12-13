#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, minv = 2e9, maxv = -2e9;
    cin >> n;
    vector<int> lista(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i];
        if(lista[i] - minv > maxv) {
            maxv = lista[i] - minv;
        }
        if(lista[i] < minv) {
            minv = lista[i];
        }
    }
    if(maxv < 0) {
        cout << 0;
        return 0;
    }
    cout << maxv;
    
}