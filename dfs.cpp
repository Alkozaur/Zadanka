#include <bits/stdc++.h>

using namespace std;

int n, m;
vector<vector<int>> graf;
vector<bool> odw;
vector<int> ans;

void dfs(int start) {
    ans.push_back(start);
    odw[start] = 1;
    for(int i = 0; i < graf[start].size(); ++i) {
        if(!odw[graf[start][i]]) {
            dfs(graf[start][i]);
        }
    }
}

int main() {
    int a, b;
    cin >> n >> m;
    graf.resize(n+5);
    odw.resize(n+5);

    for(int i = 0; i < m; ++i) {
        cin >> a >> b;
        graf[a].push_back(b);
        graf[b].push_back(a);
    }

    dfs(1);
    sort(ans.begin(),ans.end());
    cout << ans.size() << '\n';
    for(int i = 0; i < ans.size(); ++i) {
        cout << ans[i] << ' ';
    }
}