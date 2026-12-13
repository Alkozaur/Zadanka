#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n, k, usun = 0, minv = 1e18, a, b;
    cin >> n >> k;
    string napis;
    cin >> napis;
    vector<long long> lewo(n), prawo(n);
    char last = napis[0];
    bool blad = 0, add = 1;
    
    for(int i = 1; i < n; ++i) {
        lewo[i] = lewo[i-1];
        if(add) {
            ++lewo[i];
        }
        add = 0;
        
        if(napis[i] != last) {
            add = 1;
        }
        last = napis[i];
    }
    
    last = napis[n-1];
    add = 1;
    
    for(int i = n-2; i > -1; --i) {
        prawo[i] = prawo[i+1];
        if(add) {
            ++prawo[i];
        }
        add = 0;
        
        if(napis[i] != last) {
            add = 1;
        }
        last = napis[i];
    }

    if(k == 0) {
        a = prawo[0];
        if(n > 1) {
            if(napis[0] != napis[1]) {
                ++a;
            }
        }
        cout << a;
        return 0;
    }

    a = 1;
    b = k;
    minv = prawo[k-1];
    
    while(b < n-2) {
        //cout << a << ' ' << a-k+1 << ' ' << minv << '\n';
        if(napis[a-1] == napis[b+1]) {
            minv = min(lewo[a]+prawo[b]-1, minv);
        }
        else {
            minv = min(lewo[a]+prawo[b], minv);
        }
        ++a;
        ++b;
    }

    minv = min(lewo[n-k], minv);
    
    cout << minv;
}