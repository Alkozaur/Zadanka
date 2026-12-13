#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m, a, b, c, minv = 1e9, mini;
    cin >> n;
    vector<int> wartosc(n+5);
    for(int i = 1; i <= n; ++i) {
        cin >> wartosc[i];
    }
    cin >> m;
    vector<vector<pair<int, int>>> graf(n+5);
    vector<vector<pair<int, int>>> graf2(n+5);
    vector<int> koszty(n+5, 1e9);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> kolejka;
    kolejka.push({0, 1});

    for(int i = 0; i < m; ++i) {
        cin >> a >> b >> c;
        graf[a].push_back({c, b});
        graf2[b].push_back({c, a});
    }

    while(!kolejka.empty()) {
        a = kolejka.top().second;
        b = kolejka.top().first;
        kolejka.pop();
        for(int i = 0; i < graf[a].size(); ++i) {
            if(graf[a][i].first+b < koszty[graf[a][i].second]) {
                koszty[graf[a][i].second] = graf[a][i].first+b;
                kolejka.push({graf[a][i].first+b, graf[a][i].second});
            }
        }
    }
    kolejka.push({0, 1});
    vector<int> koszty2(n+5, 1e9);
    while(!kolejka.empty()) {
        a = kolejka.top().second;
        b = kolejka.top().first;
        kolejka.pop();
        for(int i = 0; i < graf2[a].size(); ++i) {
            if(graf2[a][i].first+b < koszty2[graf2[a][i].second]) {
                koszty2[graf2[a][i].second] = graf2[a][i].first+b;
                kolejka.push({graf2[a][i].first+b, graf2[a][i].second});
            }
        }
    }

    for(int i = 1; i <= n; ++i) {
        minv = min(minv, koszty[i] + (wartosc[i] / 2) + koszty2[i]);
        mini = i;
    }
    cout << minv;

    
}