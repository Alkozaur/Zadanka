//Cukierki, XII OIG, I etap, 0 -> 80 punktów, jeden test nie przechodzi :(
#include <bits/stdc++.h>

using namespace std;

int main() {
    unsigned long long x, y;
    cin >> x >> y;
    __int128_t suma, n = x, m = y;
    
    if(m % 2 == 0) {
        suma = (m+1)*(m/2);
    }
    else if(m == 1) {
        cout << "NIE";
        return 0;
    }
    else {
        suma = m*((m-1)/2);
    }    
    
    if(suma <= n) {
        cout << "TAK";

    }
    else {
        cout << "NIE";
    }
}