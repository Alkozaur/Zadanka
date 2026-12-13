//Pola figur I, XIX OIJ, I etap, dobijam zadania, 0 -> 100
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, kwadrat,reszta,kolumny;
    cin >> n;
    kwadrat = floor(sqrt(n));
    reszta = n-kwadrat*kwadrat;
    cout << string(kwadrat,'G');
    cout << string(kwadrat,'L');
    if(reszta >= kwadrat) {
        kolumny = ceil((long double)reszta / (long double)kwadrat);
        cout << string(kolumny,'L');
        if(kolumny * kwadrat > reszta) {
            cout << string(reszta-(ceil((reszta / kwadrat))*kwadrat),'D');
            cout << string(1,'P');
            cout << string(kwadrat-(reszta-(ceil((reszta / kwadrat))*kwadrat)),'D');
            cout << string(kwadrat+kolumny-1,'P');
        }
        else {
            cout << string(kwadrat-(reszta-(ceil((reszta / kwadrat))*kwadrat)),'D');
            cout << string(kwadrat+kolumny,'P');
        }
        
    }
    else if(reszta > 0) {
        cout << 'L';
        cout << string(reszta-(floor((reszta / kwadrat))*kwadrat),'D');
        cout << 'P';
        cout << string(kwadrat-(reszta-(floor((reszta / kwadrat))*kwadrat)),'D');
        cout << string(kwadrat,'P');
    }
    else {
        cout << string(kwadrat,'D');
        cout << string(kwadrat,'P');
    }
    
   


}