//Koncerty, Olimpiada od podstaw, runda wstępna, 0 -> 100 punktów, 4 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m;
    cin >> n;
    vector<int>liczby(n+1),sumy(n+1);
    sumy[0] = 0;
    for(int i = 1; i <= n; ++i) {
        cin >> liczby[i];
        sumy[i] = sumy[i-1] + liczby[i];
    }
    
    cin >> m;
    vector<pair<int, int>> zapytania(m+1);

    for(int i = 1; i <= m; ++i) {
        cin >> zapytania[i].first;
        cin >> zapytania[i].second;
    }

    for(int i = 1; i <= m; ++i) {
        cout << sumy[zapytania[i].second] - sumy[zapytania[i].first-1] << '\n';
    }

}