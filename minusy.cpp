//Minusy, XIV OIJ, I etap, tura zamknieta, 0 -> 100 punktów, 27.12
#include <bits/stdc++.h>

using namespace std;

int main() {
    int plusy = 0, minusy = 0, maxi = 0;
    string ciag;
    cin >> ciag;

    for(int i = 0; i < ciag.length(); ++i) {
        if(ciag[i] == '-') {
            ++minusy;
            if(minusy % 2 == 0) {
                ++plusy;
            }
        }
        else {
            if(minusy % 2 == 1) {
                if(plusy > maxi) {
                    maxi = plusy;
                }
                plusy = 1 + (floor((int)minusy/2.0));
                minusy = 0;
            }
            else {
                ++plusy;
            }
            minusy = 0;
        }
        if(plusy > maxi) {
            maxi = plusy;
        }
    }


    if(plusy > maxi) {
        maxi = plusy;
    }

    cout << maxi;
}