//Ukryte liczby, IV OIG, I etap, 0 -> 100
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long n, suma = 0;
    bool cyfra = 0;
    cin >> n;
    string napis, liczba = "";
    cin >> napis;
    for(int i = 0; i < n; ++i) {
        if(napis[i] <= '9') {
            liczba += napis[i];
            cyfra = 1;
        }
        else {
            if(cyfra == 1) {
                cyfra = 0;
                suma += stoi(liczba);
                liczba = "";
            }
        }
    }
    if(liczba.length() > 0) {
        suma += stoi(liczba);
    }
    cout << suma;

}