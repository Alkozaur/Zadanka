//Farma, XVI OIJ, I etap, tura otwarta, 0 -> 100 punktów, 21.12.2025, 12 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    int glowy, nogi, start = 0, koniec = 1000000000, srodek = 500000000, last = -10;
    cin >> glowy >> nogi;

    while(true) {
        if(glowy >= srodek) {
            if(((srodek*2)+((glowy-srodek)*4)) < nogi) {
                koniec = srodek;
            }
            else if(((srodek*2)+((glowy-srodek)*4)) > nogi) {
                start = srodek;
            }
            else {
                break;
            }
        }
        else {
            koniec = srodek;
        }

        srodek = floor((double)(start+koniec)/2.0);
        if(last == srodek) {
            break;
        }
        last = srodek;
    }
    cout << srodek << ' ';
    cout << glowy-srodek;
    
    
}