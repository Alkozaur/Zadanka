//Tyrolka, XV OIJ, II etap, 07.12, napisany brut, 0 -> 35 punktów
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    double nachylenie, max;
    max = 10000000;
    pair<int,int>maxy;
    
    cin >> n;
    vector<pair<int,int>> lista(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i].first;
        cin >> lista[i].second;
    }
    
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) {
            if(i == j) continue;
            if(abs(lista[i].first - lista[j].first) == 0) continue;
            nachylenie = (double)(abs(lista[i].second - lista[j].second)) / (double)abs(lista[i].first - lista[j].first);
            if(nachylenie < max && nachylenie != 0) {
                max = nachylenie;
                maxy.first = i;
                maxy.second = j;
            }
        }
    }
    cout << maxy.first+1 << ' ' << maxy.second+1;
}

