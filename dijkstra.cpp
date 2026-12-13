#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m, a, b, c, koszt;
    cin >> n >> m;
    vector<vector<pair<int,int>>> graf(n+5);
    vector<int> ans(n+5, 1e9);
    ans[1] = 0;
    for(int i = 0; i < m; ++i) {
        cin >> a >> b >> c;
        graf[a].push_back({c, b});
        graf[b].push_back({c, a});
    }

    priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> kolejka;
    kolejka.push({0, 1});

    while(!kolejka.empty()) {
        a = kolejka.top().second;
        koszt = kolejka.top().first;
        kolejka.pop();
        if(koszt > ans[a]) continue;

        ans[a] = koszt;

        for(int i = 0; i < graf[a].size(); ++i) {
            kolejka.push({graf[a][i].first + koszt, graf[a][i].second});
        }

    }
    if(ans[n] == 1e9) {
        cout << -1 << '\n';
        return 0;
    }
    cout << ans[n];
}