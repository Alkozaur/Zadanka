//Problem Collatza, XVII OIJ, I etap, Kod przesłany 20.03.2025 początkowo
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long dlugosc, last = 0;
    vector <__int128_t> lista;
    lista.push_back(1);
    lista.push_back(2);
    lista.push_back(4);
    lista.push_back(8);

    cin >> dlugosc;

    if(dlugosc == 1) {
        cout << 1;
        return 0;
    }
    else if(dlugosc == 2) {
        cout << 2;
        return 0;
    }
    else if(dlugosc == 3) {
        cout << 4;
        return 0;
    }
    else if(dlugosc == 4) {
        cout << 8;
        return 0;
    }
    
    

    for(long long i = 4; i < dlugosc; ++i) {
        if((lista.back() - 1) % 3 == 0  && (lista.back() - 1) / 3 % 2 == 1 && (((lista.back() - 1) / 3) % 3 != 0 || lista.back() >= pow(10, 19))) {
            lista.push_back((lista.back() - 1) / 3);
            ++last;
        }
        else {
            lista.push_back(lista.back()*2);
            last = 0;
        }
        cout << (long long)lista.back() << '\n';
    }

    cout << (long long)lista.back();
}