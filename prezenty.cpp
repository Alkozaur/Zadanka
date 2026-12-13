//Prezenty, XVI OIJ, I etap, tura ukryta, 25.11, 100 punktów
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    if(n % 2 == 1) {
        cout << ceil((double) n / 2.0) << '\n';
        cout << 1 << ' ' << n << '\n';
        --n;
    }
    else {
        cout << n / 2 << '\n';
    }


    for(int i = 0; i < n / 2; ++i) {
        cout << 2 << ' ' << n-i << ' ' << i+1 <<  '\n';
    }
}