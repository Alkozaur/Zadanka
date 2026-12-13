#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m, a, b;
    cin >> n >> m;
    vector<vector<int>> graf(n+5);
    vector<int> ans(n+5, -1);
    for(int i = 0; i < m; ++i) {
        cin >> a >> b;
        graf[a].push_back(b);
        graf[b].push_back(a);
    }

    queue<int> kolejka;
    kolejka.push(1);
    ans[1] = 0;
    
    while(!kolejka.empty()) {
        a = kolejka.front();
        kolejka.pop();
        for(int i = 0; i < graf[a].size(); ++i) {
            if(ans[graf[a][i]] == -1) {
                ans[graf[a][i]] = ans[a]+1;
                kolejka.push(graf[a][i]);
            }
        }
    }

    for(int i = 1; i <= n; ++i) {
        cout << ans[i] << ' ';
    }
}