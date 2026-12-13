#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long t, n, av, bv;
    string napis, a, b, teraz;
    bool blad, crit;
    cin >> t;
    for(int _ = 0; _ < t; ++_) {
        cin >> n;
        vector<long long> dzielnik;
        for(int i = 1; i <= ceil(sqrt((long double)n))+10; ++i) {
            if(n % i == 0) {
                dzielnik.push_back(i);
            }
        }
        dzielnik.push_back(n);
        cin >> napis;
        teraz = "";
        for(int i = 0; i < dzielnik.size(); ++i) {
            vector<string> pods;
            for(int j = 0; j < n; ++j) {
                teraz += napis[j];
                if(teraz.size() == dzielnik[i]) {
                    pods.push_back(teraz);
                    teraz = "";
                }
            }

            if(pods.size() == 1) {
                cout << dzielnik[i] << '\n';
                break;
            }

            a = pods[0];
            b = "";
            av = 1;
            bv = 0;
            crit = 0;
            blad = 0;

            for(int j = 1; j < pods.size(); ++j) {
                if(pods[j] == a) {
                    ++av;
                }
                else if(pods[j] == b) {
                    ++bv;
                }
                else {
                    if(b == "") {
                        b = pods[j];
                        bv = 1;
                    }
                    else {
                        blad = 1;
                        break;
                    }
                }
            }
            if(blad || (av > 1 && bv > 1 && b != a)) {
                continue;
            }
            if(b == "") {
                cout << dzielnik[i] << '\n';
                break;
            }

            blad = 0;
            for(int j = 0; j < a.size(); ++j) {
                if(a[j] != b[j]) {
                    if(!blad) {
                        blad = 1;
                    }
                    else {
                        crit = 1;
                        break;
                    }
                }
            }
            
            if(crit && a != b) continue;
            cout << dzielnik[i] << '\n';
            break;
        }
    }


}