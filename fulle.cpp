//Fulle, XVII OIJ, etap II, 0 -> 100 punktów, początek oraz ZAMROŻENIE STREAKA, 30.11, dokończone 1.12
#include <bits/stdc++.h>

using namespace std;

int main() {
    int ans = 0;
    string n;
    cin >> n;
    
    map<char, int> karty;


    for(char i : n) {
        ++karty[i];
    }
    vector<int> dane(5); // [2] = para, [3] = trojka , [4] = czworka


    ++dane[karty['A']];
    ++dane[karty['K']];
    ++dane[karty['Q']];
    ++dane[karty['J']];
    ++dane[karty['T']];
    ++dane[karty['9']];
    ++dane[karty['8']];
    ++dane[karty['7']];
    ++dane[karty['6']];
    ++dane[karty['5']];
    ++dane[karty['4']];
    ++dane[karty['3']];
    ++dane[karty['2']];

    int dwojki = dane[2];
    int trojki = dane[3];
    int czworki = dane[4];



    while(true) {
        if(dwojki != 0 && trojki != 0) {
            ans += 1;
            dwojki -= 1;
            trojki -= 1;
        }
        else if(trojki != 0) {
            if(czworki == 0) {
                if(trojki >=2) {
                    --trojki;
                    ++dwojki;
                }
                else break;
            }
            else {
                --czworki;
                dwojki += 2;
            }
        }
        else if(dwojki != 0) {
            if(czworki == 0) {
                break;
            }
            else {
                --czworki;
                ++trojki;
            }
        }
        else if(czworki >= 2) {
            dwojki += 2;
            ++trojki;
            czworki -= 2;
        }
        else {
            break;
        }
    }
    cout << ans;

    
    
}