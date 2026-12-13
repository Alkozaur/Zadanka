//Wyścig, V OIJ, I etap
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, d, tylek = 0, last = -1, aktualne, licznik = 0, predkosc;
    cin >> n >> m >> d;
    vector<pair<int, int>> znaki(n);
    for(int i = 0; i < n; ++i) {
        cin >> znaki[i].first;
        cin >> znaki[i].second;
    }

    for(int i = 0; i < m; ++i) {
        if(znaki[last+1].first == i) {
            aktualne = znaki[last+1].second;
        }
    }


    for(int i = m-1; i < d; ++i) {
        
    }
}