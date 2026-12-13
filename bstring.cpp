#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t, n, zera, jeden;
    string napis;
    cin >> t;
    for(int k = 0; k < t; ++k) {
        cin >> n;
        cin >> napis;
        zera = 0, jeden = 0;
        for(int i = 0; i < n; ++i) {
            if(napis[i] == '0') ++zera;
            else ++jeden;
        }
        if(zera % 2 == 0 && abs(zera - jeden) % 2 == 1 && jeden != 0) {
            cout << -1 << '\n';
            continue;
        }
        if(zera % 2 == 0) {
            cout << jeden << '\n';
            for(int i = 0; i < n; ++i) {
                if(napis[i] == '1') {
                    cout << i+1 << ' ';
                }
            }
        }
        else {
            cout << zera << '\n';
            for(int i = 0; i < n; ++i) {
                if(napis[i] == '0') {
                    cout << i+1 << ' ';
                }
            }
        }
        cout << '\n';
    }
}