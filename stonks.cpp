#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, actual = 0, maxv = -1, last = -1;
    cin >> n;
    vector<int> wartosc(n);
    for(int i = 0; i < n; ++i) {
        cin >> wartosc[i];
        if(wartosc[i] > last) {
            ++actual;
        }
        else {
            if(actual > maxv) {
                maxv = actual;
            }
            actual = 1;
        }
        last = wartosc[i];
    }
    if(actual > maxv) {
        maxv = actual;
    }
    cout << maxv;
    
}