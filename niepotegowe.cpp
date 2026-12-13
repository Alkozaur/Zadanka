#include <algorithm>
#include <bits/stdc++.h>
#include <cmath>

using namespace std;

int main() {
    long long t, n = 1, j = 1, liczba, last;
    cin >> t;
    vector<long long> testy(t);
    set<long long> potegowe2;
    for(int i = 0; i < t; ++i) {
        cin >> testy[i];
    }
    
    for(int i = 3; i < 60; ++i) {
        while(n < 1.5e18) {
            ++j;
            if(sqrt(j) * sqrt(j) != j) {
                potegowe2.insert(pow(j, i));
            }
            n = pow(j, i);
        }
    }
    vector<long long> potegowe(potegowe2.begin(),potegowe2.end());
    for(int i = 0; i < t; ++i) {
        liczba = testy[i];
        while(true) {
            last = liczba;
            n = 0;
            n += (upper_bound(potegowe.begin(),potegowe.end(), liczba) - potegowe.begin() - 1);
            n += floor(sqrt((long double)liczba));
            liczba += n;
            if(last == liczba) {
                break;
            }
        }
        cout << liczba << '\n';
        
    }
    
}