//Liczbowy proces, XIV OIJ, I etap, tura ukryta, 0 -> 30 punktów, Aktualizacja: 30 -> 100 punktów 19.12.2025, 10 dni streaku, zajęło tylko 2 kompilacje!
#include <bits/stdc++.h>

using namespace std;

long long g(long long &n) {
    long long m = n;
    long long suma = 0;
    while(n != 0) {
        suma += n % 10;
        n /= 10;
    }
    return m + pow(suma,2);
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long n, liczba = 1, maxv = 5100000000;
    cin >> n;

    vector<long long> zapytania(n);
    for(int i = 0; i < n; ++i) {
        cin >> zapytania[i];
    }
    vector<long long> liczby;
    liczby.push_back(1);
    
    
    while(maxv > liczba) {
        liczby.push_back(g(liczba));
        liczba = liczby.back();
    }

    for(int i = 0; i < n; ++i) {
        if(binary_search(liczby.begin(),liczby.end(),zapytania[i])) {
            cout << "TAK" << '\n';
        }
        else {
            cout << "NIE" << '\n';
        }
    }
}
