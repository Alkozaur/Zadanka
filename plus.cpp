#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, start = 0, koniec = 4e5, srodek, count, last = -1, potencjal;
    bool dziala, robi;
    cin >> n;
    vector<int> budynki(n);
    for(int i = 0; i < n; ++i) {
        cin >> budynki[i];
    }

    if(n < 3) {
        cout << 0;
        return 0;
    }

    while(start != koniec) {
        srodek = floor((double) (start + koniec) / 2.0);
        count = 0;
        dziala = 0;
        potencjal = 0;
        robi = 0;
        for(int i = 0; i < n; ++i) {
            if(budynki[i] >= (srodek)+1) {
                ++count;
                --potencjal;
                if(budynki[i] >= (srodek*2)+1 && !robi && count > srodek) {
                    potencjal = srodek;
                    robi = 1;
                }
            }
            else {
                if(count >= (srodek*2)+1 && potencjal <= 0 && robi) {
                    dziala = 1;
                    break;
                }
                potencjal = 0;
                robi = 0;
                count = 0;
            }
        }

        if(count >= (srodek*2)+1 && potencjal <= 0 && robi) {
            dziala = 1;
        }

        if(dziala) {
            start = srodek;
        }
        else {
            koniec = srodek;
        }

        if(last == srodek) {
            break;
        }
        last = srodek;
    }

    cout << srodek;
}