#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, k, suma, glowa = 0, tylek = 0, minl = 1000000000;
    cin >> n >> k;
    vector<int> lista(n);
    for(int i = 0; i < n; ++i) {
        cin >> lista[i];
    }
    suma = lista[0];
    while(true) {
        if(glowa == lista.size()-1 && suma < k) {
            break;
        }

        if(suma > k) {
            suma -= lista[tylek];
            ++tylek;
        }
        else if(suma < k) {
            ++glowa;
            suma += lista[glowa];
        }
        else {
            if(glowa - tylek + 1 < minl) {
                minl = glowa - tylek + 1;
            }
            suma -= lista[tylek];
            ++tylek;
        }
    }
    if(minl == 1e9) {
        cout << "Nie";
        return 0;
    }
    cout << minl;
}