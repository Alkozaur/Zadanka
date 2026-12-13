//Agario, XVI OIJ, III etap, 0 -> 60 punktów, 04.12, 2 Dzień Streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, size = 2, x = 0;
    cin >>n ;
    vector<long long> lista(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i];
    }
    sort(lista.begin(),lista.end());

    while(size < lista.back()) {
        
        if(lista[0] > size){
            cout << "NIE";
            return 0;
        }
        else {
            ++x;
            auto it = lower_bound(lista.begin(),lista.end(),size);
            size += *(it-1);
            lista.erase(it-1);
        }
    }

    cout << x;
}