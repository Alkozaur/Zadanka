#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, a, ans = 0;
    cin >> n;
    vector<bool> odw(n+2);
    vector<int> graf(n+2);
    for(int i = 0; i < n; ++i) {
        cin >> a;
        graf[i+1] = a;
    }

    for(int i = 1; i <= n; ++i) {
        if(odw[i]) continue;
        odw[i] = 1;
        a = graf[i];
        ++ans;
        while(a != i) {
            odw[a] = 1;
            a = graf[a];
        }

    }
    cout << ans;

}
