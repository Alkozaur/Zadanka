#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, m, input, ans = 0, maxv = -5, last = -1, licznik, aktual, before;
    bool blad = 1;
    cin >> n >> m;
    vector<vector<long long>> gory(n+2), dlugosc(n+2), dlugosc2(n+2), copy(n+2);
    vector<long long> temp(m+2, -1);
    gory[0] = temp;
    gory[n+1] = temp;
    for(int i = 1; i <= n; ++i) {
        gory[i].push_back(-100);
        for(int j = 1; j <= m; ++j) {
            cin >> input;
            gory[i].push_back(input);
        }
        gory[i].push_back(-100);
    }
    dlugosc[0] = temp;
    dlugosc[n+1] = temp;
    for(int i = 1; i <= n; ++i) {
        dlugosc[i].push_back(-100);
        for(int j = 1; j <= m; ++j) {
            dlugosc[i].push_back(1);
        }
        dlugosc[i].push_back(-100);
    }

    for(int i = 1; i <= n; ++i) {
        copy[i].push_back(-100);
        for(int j = 1; j <= m; ++j) {
            copy[i].push_back(1);
        }
        copy[i].push_back(-100);
    }


    last = -2;
    while(true) {
        dlugosc2 = copy;
        licznik = 0;
        aktual = -1;
        blad = 0;
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= m; ++j) {
                if(dlugosc[i][j] != -1) {
                    if(gory[i][j] < gory[i+1][j] && dlugosc2[i+1][j] < dlugosc[i][j] +1) {
                        dlugosc2[i+1][j] = dlugosc[i][j] +1;
                        aktual = max(aktual, dlugosc2[i+1][j]);
                    }
                    if(gory[i][j] < gory[i][j+1] && dlugosc2[i][j+1] < dlugosc[i][j] +1) {
                        dlugosc2[i][j+1] = dlugosc[i][j] +1;
                        aktual = max(aktual,  dlugosc2[i][j+1]);
                    }
                    if(gory[i][j] < gory[i][j-1] && dlugosc2[i][j-1] < dlugosc[i][j] +1) {
                        dlugosc2[i][j-1] = dlugosc[i][j] +1;
                        aktual = max(aktual, dlugosc2[i][j-1]);
                    }
                    if(gory[i][j] < gory[i-1][j] && dlugosc2[i-1][j] < dlugosc[i][j] +1) {
                        dlugosc2[i-1][j] = dlugosc[i][j] +1;
                        aktual = max(aktual, dlugosc2[i-1][j]);
                    }
                }
            }
            
        }
        if(aktual == -1) {
            break;
        }
        if(last == aktual) break;

        last = aktual;
        dlugosc = dlugosc2;
    }
    if(last == -2) {
        cout << 1 << '\n';
        return 0;
    }
    cout << last;
}
