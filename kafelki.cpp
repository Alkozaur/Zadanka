#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m, a, b, licznik = 1, maxv = -1;
    cin >> n >> m;
    vector<int> kafelki(n);
    vector<pair<int,int>> raw;
    map<int,int> sposoby;
    vector<int> zapytania(m);
    for(int i = 0; i < n; ++i) {
        cin >> kafelki[i];
    }

    for(int i = 0; i < m; ++i) {
        cin >> a >> b;
        zapytania[i] = gcd(a,b);
        maxv = max(maxv,zapytania[i]);
    }

    sort(kafelki.begin(),kafelki.end());

    for(int i = 1; i < n; ++i) {
        if(kafelki[i] == kafelki[i-1]) {
            ++licznik;
        }
        else {
            raw.push_back(make_pair(kafelki[i-1], licznik));
            licznik = 1;
        }
    }
    raw.push_back(make_pair(kafelki[n-1], licznik));
    n = raw.size();

    for(int i = 0; i < n; ++i) {
        for(int j = raw[i].first; j <= maxv; j += raw[i].first) {
            sposoby[j] += raw[i].second;
        }
    }

    for(int i = 0; i < m; ++i) {
        cout << sposoby[zapytania[i]] << '\n';
    }


}