#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, start, minv = 1e7, aktualne, suma, loop;
    bool juzszukam = 0;
    cin >> n;
    vector<pair<long long, long long>> level(n, {-1, 1e7});
    vector<long long> zrobione;
    vector<bool> napotkane(n);
    
    for(int i = 0; i < n; ++i) {
        cin >> level[i].first;
    }

    while(true) {
        napotkane.resize(n, 0);
        suma = 0;
        loop = -1;
        zrobione.clear();
        juzszukam = 0;
        for(int i = 0; i < n; ++i) {
            if(level[i].second == 1e7) {
                aktualne = i+1;
                break;
            }
            if(i == n-1) {
                for(int i = 0; i < n; ++i) {
                    if(level[i].second < minv && level[i].second != -2) {
                        minv = level[i].second;
                    }
                }
                cout << minv;
                return 0;
            }
        }

        while(true) {
            if(loop != -1) {
                suma += aktualne;
            }
            if(level[aktualne-1].second != 1e7) {
                for(int i = 0; i < zrobione.size(); ++i) {
                    level[zrobione[i]-1].second = -2;
                }
                zrobione.clear();
                break;
            }

            zrobione.push_back(aktualne);

            if(napotkane[aktualne-1] && !juzszukam) {
                juzszukam = 1;
                loop = aktualne;
                zrobione.clear();
                zrobione.push_back(aktualne);
                suma += aktualne;
            }
            
            napotkane[aktualne-1] = 1;
            aktualne = level[aktualne-1].first;
            if(aktualne == loop) {
                break;
            }
            
        }
        for(int i = 0; i < zrobione.size(); ++i) {
            level[zrobione[i]-1].second = suma;
        }

    }
    
    
}