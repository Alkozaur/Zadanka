//Podzielnosc przez 9, XVII OIJ, I etap, 26 punktów -> 59 punktów, 27.11; 59 -> 100 punktów, 26.12.2035
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long liczba, reszta, suma = 0;
    string n;
    cin >> n;
    
    if(n.length() < 2) {
        cout << 9;
        return 0;
    }
    else {
        for(int i = 0; i < 10; ++i) {
            n[1] = i + '0';
            if(stoll(n) % 9 == 0) break;
        }
    }
    
    cout << n;
}