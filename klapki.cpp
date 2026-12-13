//Klapki na obcasach, XVI OIJ, I etap, tura ukryta, 0 -> 100 punktów, 29.11
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m, t, ans = 0;
    cin >> n;
    vector<int> ludzie(n);
    for(int i = 0; i < n; ++i) {
        cin >> ludzie[i];
    }
    cin >> m;
    vector<int> klapki(m);
    for(int i = 0; i < m; ++i) {
        cin >> klapki[i];
    }
    cin >> t;

    sort(ludzie.begin(), ludzie.end(), greater<int>());
    sort(klapki.begin(),klapki.end());

    for(int i = 0; i < n; ++i) {
        if(ludzie[i] >= t) {
            ++ans;
            continue;
        }
        if(klapki.size() == 0 || klapki.back() < t-ludzie[i]) {
            continue;
        }
        
        if(klapki[upper_bound(klapki.begin(),klapki.end(), (t-ludzie[i])-1) - klapki.begin()] + ludzie[i] >= t) {
            ++ans;
            klapki.erase(upper_bound(klapki.begin(),klapki.end(), (t-ludzie[i])-1));
        }
    }
    cout << ans;
}