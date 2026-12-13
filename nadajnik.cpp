#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, m, maxv = -1e6, minv = 1e18, maxi, mini;
    cin >> n >> m;
    vector<pair<long long, long long>> nadajnik(n);
    vector<long long> wartosci(m+1);

    for(int i = 0; i < n; ++i) {
        cin >> nadajnik[i].first;
        cin >> nadajnik[i].second;
    }
    sort(nadajnik.begin(),nadajnik.end());

    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < nadajnik[i].second; ++j) {
            if(nadajnik[i].first+j > m) break;
            wartosci[nadajnik[i].first+j] += nadajnik[i].second-j;
        } 
    }

    for(int i = 1; i <= m; ++i) {
        if(wartosci[i] > maxv) {
            maxv = wartosci[i];
            maxi = i;
        }
        if(wartosci[i] < minv) {
            minv = wartosci[i];
            mini = i;
        }
    }
    cout << maxi << ' ' << mini;
}