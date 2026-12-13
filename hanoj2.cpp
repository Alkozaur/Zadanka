#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m, a, maxv = -2, maxi = -1, minv = 2e9, mini = -1, maxv2 = -2, maxi2 = -1, minv2 = 2e9, mini2 = -1, pusty = -1, start = 1, input, ez = -1, mid = -1, ans = 0;
    cin >> n >> m;
    vector<vector<long long>> wieze(m);
    vector<long long> tabela(n+1);
    vector<pair<long long, long long>> answer;

    for(int i = 0; i < m; ++i) {
        cin >> a;
        if(a == 0) ez = i;
        for(int j = 0; j < a; ++j) {
            cin >> input;
            wieze[i].push_back(input);
            tabela[wieze[i][j]] = i;
            if(j == 0) {
                if(wieze[i][j] > min(maxv, maxv2)) {
                    if(maxv2 < maxv) {
                        maxv2 = wieze[i][j];
                        maxi2 = i;
                    }
                    else {
                        maxv = wieze[i][j];
                        maxi = i;
                    }
                }

            }
            if(j == a-1) {
                if(wieze[i][j] < max(minv, minv2)) {     
                    if(minv2 > minv) {
                        minv2 = wieze[i][j];
                        mini2 = i;
                    }
                    else {
                        minv = wieze[i][j];
                        mini = i;
                    }
                }
            }
        }
        if(a > 0) {
            if(wieze[i].back() == wieze[i].size() && wieze[i][0] == 1) {
                mid = i;
            }
        }
    }

 
    if(ez == -1 && mid == -1) {
        if(mini != maxi) {
            if(maxv > minv) {
                wieze[mini].insert(wieze[mini].end(), wieze[maxi].begin(), wieze[maxi].end());
                pusty = maxi;
                for(int i = 0; i < wieze[maxi].size(); ++i) {
                    tabela[wieze[maxi][i]] = mini;
                    answer.push_back({maxi, mini});
                }
                ans += wieze[maxi].size();
                wieze[maxi].clear();
            }
            else if(maxv2 > minv) {
                wieze[mini].insert(wieze[mini].end(), wieze[maxi2].begin(), wieze[maxi2].end());
                for(int i = 0; i < wieze[maxi2].size(); ++i) {
                    tabela[wieze[maxi2][i]] = mini;
                    answer.push_back({maxi2, mini});
                }
                ans += wieze[maxi2].size();
                wieze[maxi2].clear();
                pusty = maxi2;
            }
            else if(maxv > minv2) {
                wieze[mini2].insert(wieze[mini2].end(), wieze[maxi].begin(), wieze[maxi].end());
                for(int i = 0; i < wieze[maxi].size(); ++i) {
                    tabela[wieze[maxi][i]] = mini2;
                    answer.push_back({maxi, mini2});
                }
                ans += wieze[maxi].size();
                wieze[maxi].clear();
                pusty = maxi;
            }
            else if(maxv2 > minv2 && maxi2 != mini2) {
                wieze[mini2].insert(wieze[mini2].end(), wieze[maxi2].begin(), wieze[maxi2].end());
                for(int i = 0; i < wieze[maxi2].size(); ++i) {
                    tabela[wieze[maxi2][i]] = mini2;
                    answer.push_back({maxi2, mini2});
                }
                ans += wieze[maxi2].size();
                wieze[maxi2].clear();
                pusty = maxi2;
            }
            else {
                cout << -1;
                return 0;
            }
        }
        else {
            if(maxv2 > minv && (wieze[maxi2].size() < wieze[maxi].size() || maxv <= minv2)) {
                wieze[mini].insert(wieze[mini].end(), wieze[maxi2].begin(), wieze[maxi2].end());
                for(int i = 0; i < wieze[maxi2].size(); ++i) {
                    tabela[wieze[maxi2][i]] = mini;
                    answer.push_back({maxi2, mini});
                }
                ans += wieze[maxi2].size();
                wieze[maxi2].clear();
                pusty = maxi2;
            }
            else if(maxv > minv2) {
                wieze[mini2].insert(wieze[mini2].end(), wieze[maxi].begin(), wieze[maxi].end());
                for(int i = 0; i < wieze[maxi].size(); ++i) {
                    tabela[wieze[maxi][i]] = mini2;
                    answer.push_back({maxi, mini2});
                }
                ans += wieze[maxi].size();
                wieze[maxi].clear();
                pusty = maxi;
            }
            else if(maxv2 > minv2 && maxi2 != mini2) {
                wieze[mini2].insert(wieze[mini2].end(), wieze[maxi2].begin(), wieze[maxi2].end());
                for(int i = 0; i < wieze[maxi2].size(); ++i) {
                    tabela[wieze[maxi2][i]] = mini2;
                    answer.push_back({maxi2, mini2});
                }
                ans += wieze[maxi2].size();
                wieze[maxi2].clear();
                pusty = maxi2;
            }
            else {
                cout << -1;
                return 0;
            }
        }
    }
    else if(mid != -1) {
        start = wieze[mid].size()+1;
        pusty = mid;
    }
    else {
        pusty = ez;
    }

    ans += n-start+1;
    cout << ans << '\n';
    for(int i = 0; i < answer.size(); ++i) {
        cout << answer[i].first+1 << ' ' << answer[i].second+1 << '\n'; 
    }
    for(int i = start; i <= n; ++i) {
        cout << tabela[i]+1 << ' ' << pusty+1 << '\n';
    }


}