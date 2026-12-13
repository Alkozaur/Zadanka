#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n, k, s, suma = 0, start = 0, koniec, srodek = 2137, zapal, ans = -3, l = -1;
    bool b = 0;
    cin >> n >> k >> s;
    if(s <= 0) {
        cout << "Julian zgasl...";
        return 0;
    }
    vector<long long> liczby(n);
    for(int i = 0; i < n; ++i) {
        cin >> liczby[i];
        suma += liczby[i];
    }
    koniec = k;
    while(start != koniec && l != srodek) {
        l = srodek;
        b = 0;
        srodek = (start + koniec) / 2;
        zapal = s;
        zapal += srodek * suma;
        if(zapal < 1) {
            ans = 0;
            koniec = srodek;
            continue;
        }
        
        for(int i = 0; i < n; ++i) {
            zapal += liczby[i];
            if(zapal < 1) {
                ans = i+1;
                b = 1;
                break;
            }
        }
        if(b) {
            koniec = srodek;
        }
        else {
            start = srodek;
        }


    }
    if(ans == -3) {
        cout << "Nic nas nie powstrzyma!";
        return 0;
    }
    cout << ans;

    
}