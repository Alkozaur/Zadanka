#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    string napis;
    cin >> napis;
    vector<vector<int>> wys(napis.length() + 2000020);
    long long x = 1000002, y = 1000002, ans = 0;

    for(int i = 0; i < napis.length(); ++i) {
        if(napis[i] == 'P') {
            ++x;
            wys[x].push_back(y);
            

        }
        else if(napis[i] == 'L') {
            wys[x].push_back(y);
            --x;
            
        }
        else if(napis[i] == 'G') {
            ++y;
        }
        else if(napis[i] == 'D') {
            --y;
        }
    }

    for(int i = 0; i < 2000020; ++i) {
        sort(wys[i].begin(),wys[i].end());
        for(int j = wys[i].size() - 1; j > 0; j -= 2) {
            ans += abs(wys[i][j] - wys[i][j-1]);
        }
    }
    cout << ans;
}