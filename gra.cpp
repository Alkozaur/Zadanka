#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, maxv;
    cin >> n;
    vector<int> lista(n), dp(n + 20, -1e6);
    for(int i = 0; i < n; ++i) {
       cin >> lista[i];
    }
    dp[6] = lista[0];
    

    for(int i = 1; i < n; ++i) {
        maxv = -1e6;
        for(int j = 1; j <= 6; ++j) {
            if(dp[i-j+6] > maxv) {
                maxv = dp[i-j + 6];
            }
        }
        dp[i+6] = maxv + lista[i];
    }
    cout << dp[n+5];


}