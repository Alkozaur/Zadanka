//Łamanie szyfru, Olimpiada od Podstaw, runda wstępna, 0 -> 100 punktów, 5 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, t, ilosc = 0, last, czas = 0, i = 1;
    cin >> n >> t;
    last = n;
    vector<int>cyfry(1);
    cyfry[0] = n;

    while(last != 1) {
        if(last % 2 == 0) {
            cyfry.push_back(last/2);
        }
        else {
            cyfry.push_back((last * 3) + 1);
        }
        ++czas;
        last = cyfry[i];
        ++i;
    }

    if(czas <= t) {
        cout << cyfry.size() << '\n';
        for(int i = 0; i < cyfry.size(); ++i) {
            cout << cyfry[i] << ' ';
        }
    }
    else {
        cout << "MISSION FAILED";
    }
    
}