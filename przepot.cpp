#include <bits/stdc++.h>

using namespace std;

int main() {
    long long a, j, minv = 1e18, liczba, l, x, y, suma;
    cin >> a;
    vector<long long> pot, podzial;
    for(int i = 2; i < 44; ++i) {
        j = 2;

        while(pow(j, i) < 1e3) {
            podzial.clear();
            liczba = x / gcd(x, y);
            if(a > pow(j, i)) {
                x = pow(j, i);
                y = a;
            }
            else {
                y = pow(j, i);
                x = a;
            }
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
            if(suma < minv) {
                minv = suma;
            }
            ++j;
            cout << 2137;
            }
    }
    cout << minv;
}