#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t, n, m, input;
    cin >> t;
    for(int _ = 0; _ < t; ++_) {
        cin >> n >> m;
        vector<vector<int>> siatka(n);
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < m; ++j) {
                cin >> input;
                siatka[i].push_back(input);
            }
        }
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < m; ++j) {
                if(siatka[i][j] % 2 != (i+j) % 2) {
                    ++siatka[i][j];
                }
                cout << siatka[i][j] << ' ';
            }
            cout << '\n';
        }
    }
}