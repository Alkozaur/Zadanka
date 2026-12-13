//Największa suma, XVI OIJ, II etap
#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

int main() {
    string liczba;
    cin >> liczba;
    long long k, licznik = 1;
    long long suma = 0, n;
    cin >> k;
    sort(liczba.begin(),liczba.end());
    vector<string> liczby(k);

    for(int i = 0; i < k; ++i) {
        if(i == 0 && liczby.size() % k != 0) {
            for(int j = 0; j < liczby.size() % k; ++i) {
                liczby[i] += '0';
            }
        }
        liczby[i] += liczba[upper_bound(liczba.begin(),liczba.end(),'0') - liczba.begin()];
        liczba.erase(upper_bound(liczba.begin(),liczba.end(),'0'));
    }
    
    cout << liczba;
    while(liczba.length() != 0) {
        cout << 2137 << '\n';
        for(int i = 0; i < liczby.size(); ++i) {
            liczby[i] += liczba[upper_bound(liczba.begin(),liczba.end(),'0') - liczba.begin()];
            liczba.erase(upper_bound(liczba.begin(),liczba.end(),'0'));
        }
        cout << 67 << '\n';
    }
    
    for(long long i = 0; i < k; ++i) {
        suma += stoi(liczby[i]);
    }

    cout << suma;
    

}
