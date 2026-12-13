#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis;
    cin >> napis;
    int n;
    cin >> n;
    map<char,int> ilosci;
    for(int i = 0; i < napis.length(); ++i) {
        if(napis[i] - n < 'a') {
            napis[i] = 'z' - (n-(napis[i]-'a')) + 1;
        }
        else {
            napis[i] -= n;
        }
        ++ilosci[napis[i]];
    }
    cout << napis << '\n';
    map<char, double> slownik;
    slownik['a'] = 9.89;
    slownik['b'] = 1.47;
    slownik['c'] = 4.36;
    slownik['d'] = 3.25;
    slownik['e'] = 8.77;
    slownik['f'] = 0.30;
    slownik['g'] = 1.42;
    slownik['h'] = 1.08;
    slownik['i'] = 8.21;
    slownik['j'] = 2.28;
    slownik['k'] = 3.51;
    slownik['l'] = 3.92;
    slownik['m'] = 2.80;
    slownik['n'] = 5.72;
    slownik['o'] = 8.60;
    slownik['p'] = 3.13;
    slownik['q'] = 0.14;
    slownik['r'] = 4.69;
    slownik['s'] = 4.98;
    slownik['t'] = 3.98;
    slownik['u'] = 2.50;
    slownik['v'] = 0.04;
    slownik['w'] = 4.65;
    slownik['x'] = 0.02;
    slownik['y'] = 3.76;
    slownik['z'] = 6.53;
    double procent;
    for(char i = 'a'; i <= 'z'; ++i) {
        procent = ((double) ilosci[i] / (double) napis.length()) * 100;
        if(procent > slownik[i] + 0.5 || procent < slownik[i] - 0.5) {
            cout << "COS SIE ZEPSULO";
            return 0;
        }
    }
    cout << "JEST OK";
    


}