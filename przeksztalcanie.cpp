#include <bits/stdc++.h>

using namespace std;

int main() {
    long long x, y, liczba, l, suma, temp;
    cin >> x >> y;
    vector<long long> podzial;
    if(y < x) {
        temp = x;
        x = y;
        y = temp;
    }
    else if(x == y) {
        cout << 0;
        return 0;
    }
    
    liczba = x / gcd(x, y);

    while(true) {
        l = liczba;
        for(int i = 2; i <= sqrt(liczba); ++i) {
            if(liczba % i == 0) {
                podzial.push_back(i);
                liczba /= i;
                break;
            }
        }
        if(l == liczba) {
            break;
        }
    }
    podzial.push_back(liczba);
    liczba = y / gcd(x, y);
    while(true) {
        l = liczba;
        for(int i = 2; i <= sqrt(liczba); ++i) {
            if(liczba % i == 0) {
                podzial.push_back(i);
                liczba /= i;
                break;
            }
        }
        if(l == liczba) {
            break;
        }
    }

    suma = liczba;
    for(int i = 0; i < podzial.size(); ++i) {
        suma += podzial[i];
    }
    if(y % x == 0) {
        --suma;
    }
    cout << suma;

}