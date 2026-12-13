//Sejf, Olimpiada od podstaw, XI OIG druzynowe, III etap, 6 dni streaku, 0 -> 37
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, m, a, b;
    string komenda;
    cin >> n >> m;
    vector<long long> ans;
    vector<long long> kolumny(n), wiersze(n);
    iota(kolumny.begin(),kolumny.end(), 1);
    iota(wiersze.begin(),wiersze.end(), 1);
    

    for(long long i = 0; i < m; ++i) {
        cin >> komenda >> a >> b;
        if(komenda == "W") {
            swap(wiersze[a-1], wiersze[b-1]);
        }

        else if(komenda == "K") {
            swap(kolumny[a-1], kolumny[b-1]);
        }

        else {
            ans.push_back((wiersze[a-1] - 1) * n + kolumny[b-1]);
        }
        
    }
    for(long long i = 0; i < ans.size(); ++i) {
        cout << ans[i] << '\n';
    }
}