#include <bits/stdc++.h>
using namespace std;

int main() {
    //ios_base::sync_with_stdio(0);
    //cin.tie(0);
    //cout.tie(0);
    int n, last, q, now;
    cin >> n;
    vector<int> liczby(n), odp;
    vector<pair<int, int>> testy, indeksy, kopia;
    for(int i = 0; i < n; ++i) {
        cin >> liczby[i];
    }
    cin >> q;
    odp.resize(q);
    testy.resize(q);

    for(int i = 0; i < q; ++i) {
        cin >> testy[i].first;
        testy[i].second = i;
    }

    sort(testy.begin(),testy.end());
    
    for(int i = 0; i < n; ++i) {
        kopia.push_back({i, 1});
    }
    indeksy = kopia;

    for(int i = 0; i < q; ++i) {
        cerr << i << ' ' << kopia.size() << "i\n";
        indeksy = kopia;
        kopia.clear();
        for(int j = 0; j < indeksy.size(); ++j) {
            now = indeksy[j].second;
            for(int k = indeksy[j].first+1; k < n; ++k) {
                if(liczby[k] > liczby[k-1]) {
                    ++now;
                }
                if(now >= testy[i].first) {
                        kopia.push_back({indeksy[j].first+1, k});
                        break;
                    }
            }
            
        }
        cerr << i << ' ' << kopia.size() << '\n';
        odp[testy[i].second] = kopia.size();
    }

    for(int i = 0; i < q; ++i) {
        cout << odp[i] << '\n';
    }
    
    
}