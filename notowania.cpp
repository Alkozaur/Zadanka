#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, q, maxv;
    cin >> n;
    vector<int> liczby(n), kopia, indeksy;

    for(int i = 0; i < n; ++i) {
        cin >> liczby[i];
    }
    cin >> q;
    vector<int> testy(q), testy2;
    for(int i = 0; i < q; ++i) {
        cin >> testy[i];
    }
    testy2 = testy;
    sort(testy2.begin(),testy2.end());
    maxv = testy2.back();
    vector<int> maksy(maxv+1);
    
    for(int i = 1; i < liczby.size(); ++i) {
        if(liczby[i] > liczby[i-1]) {
            kopia.push_back(i);
        }
    }
    indeksy = kopia;
    maksy[2] = kopia.size();

    for(int i = 3; i <= maxv; ++i) {
        indeksy = kopia;
        kopia.clear();
        for(int j = 0; j < indeksy.size(); ++j) {
            if(indeksy[j]+1 < n) {
                if(liczby[indeksy[j]+1] > liczby[indeksy[j]]) {
                    kopia.push_back(indeksy[j]+1);
                }
            }
        }
        maksy[i] = kopia.size();
    }
    for(int i = 0; i < q; ++i) {
        if(testy[i] == 1) {
            cout << n << '\n';
            continue;
        }
        cout << maksy[testy[i]] << '\n';
    }
    
    
}