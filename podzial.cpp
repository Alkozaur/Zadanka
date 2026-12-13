#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, sumaa = 0, sumab = 0;
    bool choice; // 0 = x, 1 = y(dla bajtyny)
    cin >> n;

    vector<pair<int, int>> a(n), b(n), x, y;
    vector<bool> final(n);

    for(int i = 0; i < n; ++i) {
        cin >> a[i].first;
        b[i].second = i;
    }
    for(int i = 0; i < n; ++i) {
        cin >> b[i].first;
        a[i].second = i;
    }
    
    sort(a.begin(), a.end(), greater<pair<int, int>>());
    for(int i = 0; i < n; ++i) {
        if(sumaa > sumab) {
            sumab += a[i].first;
            x.push_back(a[i]);
        }
        else {
            sumaa += a[i].first;
            y.push_back(a[i]);
        }
    }

    sumaa = 0;
    sumab = 0;

    for(int i = 0; i < x.size(); ++i) {
        sumaa += b[x[i].second].first;
        final[x[i].second] = 0; 
    }
    for(int i = 0; i < y.size(); ++i) {
        sumab += b[y[i].second].first;
        final[y[i].second] = 1; 
    }

    
    if(sumab < sumaa) {
        for(int i = 0; i < n; ++i) {
            final[i] = !final[i];
        }
    }

    for(int i = 0; i < n; ++i) {
        cout << final[i] << ' ';
    }

}