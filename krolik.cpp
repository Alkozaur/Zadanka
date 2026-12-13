#include <bits/stdc++.h>

using namespace std;

#define ll long long

int main() {
    ll n;
    cin >> n;
    vector<ll> dp(n+1), in(n+1);
    for(int i = 1; i <= n; ++i) {
        cin >> in[i];
    }
    dp[0] = 0;
    dp[1] = in[1];

    for(int i = 2; i <= n; ++i) {
        dp[i] = max(dp[i-1], dp[i-2]+in[i]);
    }

    cout << dp[n];

}