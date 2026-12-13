//Śrdenia, XII OIG, Zawody Indywidualne, I etap
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, k, suma, psuma = 0;
    double maks;
    cin >> n >> k;
    vector<int> liczby(n);
    for(int i = 0; i < n; ++i) {
        cin >> liczby[i];
    }
    
    for(int i = 0; i < k; ++i) {
        psuma += liczby[i];
    }
    maks = (double)psuma / (double)k;

    for(int i = k; i < n; ++i) {
        suma = (psuma-liczby[i-k])+liczby[i];
        if((double)suma / (double)k > maks) {
            maks = (double)suma / (double)k;
        }
        psuma = suma;
    }

    cout << maks;


}