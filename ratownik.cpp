//Ratownik, VI OIG, I etap
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, wzrok, x, y, ans = 0;
    cin >> n >> wzrok >> x >> y;
    vector<pair<int,int>> dzieci(n);
    for(int i = 0; i < n; ++i) {
        cin >> dzieci[i].first;
        cin >> dzieci[i].second;
        if(pow(abs(dzieci[i].first-x),2) + pow(abs(dzieci[i].second-y),2) > wzrok*wzrok) {
            ++ans;
        }
    }
    cout << ans;
}