//Idealny bałwan, XVIII OIJ, I etap 42 -> 100, 20.12, 11 dni streaku
#include <bits/stdc++.h>

using namespace std;

long long search(long long n);
 
int main() {
    long long n;
    cin >> n;

    cout << 12*search(n);

    return 0;
}

long long search(long long n) {
    __int128_t start = 0,  srodek = n / 2.0, wiadra,koniec = 1000000000000000000, last;

    while(koniec != start) {
        wiadra = srodek * srodek + (2*srodek)*(2*srodek) + (3*srodek)*(3*srodek); 
        if(wiadra > n) {
            koniec = srodek ;
        }
        else if(wiadra < n) {
            start = srodek ;
        }
        else {
            start = srodek;
        }
        if(koniec-start != 1 && start-koniec != 1) {
            srodek = round((double)(start + koniec) / 2.0);
        }
        else if(start-koniec != 1){
            srodek = floor((double)(start + koniec) / 2.0);
        }
        else {
            srodek = ceil((double)(start + koniec) / 2.0);
        }
        if(srodek == last) break;
        last = srodek;
    }
    return start;
}
