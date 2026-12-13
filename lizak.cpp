//Lizak, XVI OIJ, II Etap, 0 -> 100 punktów, 09.12.2025
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, tylek = 0, glowa = -1, x = -1, max = 10000000;
    cin >> n;
    vector<int> lizak(n);
    map<int, int> ilosci;
    for(int i = 0; i < n; ++i) {
        cin >> lizak[i];
        ilosci[lizak[i]] = 0;
    }
    
    while(true) {
        if(x == -1) {
            ++glowa;
            if(glowa >= n) {
                break;
            }
            ++ilosci[lizak[glowa]];
            if(ilosci[lizak[glowa]] >= 3) {
                x = lizak[glowa];
            }
        }
        else {
            --ilosci[lizak[tylek]];
            if(lizak[tylek] == x) {
                if((glowa-tylek)+1 < max) {
                    max = (glowa-tylek)+1;
                }
                x = -1;
            }
           ++tylek;

        }
    }
    if(max != 10000000) {
        cout << max;
    }
    else {
        cout << "NIE";
    }
}