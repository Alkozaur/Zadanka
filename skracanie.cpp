#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, dlugosc, lasti = -1, aktualne = -1;
    bool przerw = 0;
    cin >> n;
    vector<string> nosort(n);
    vector<pair<string,int>> dosort(n);
    for(int i = 0; i < n; ++i) {
        cin >> nosort[i];
        dosort[i].first = nosort[i];
        dosort[i].second = i;
    }

    sort(dosort.begin(),dosort.end());
    dlugosc = dosort[0].first.length();
    if(n == 1) {
        cout << nosort[0][0];
    }
    for(int i = 0; i < n-1; ++i) {
        przerw = 0;
        for(int j = 0; j < min(dosort[i].first.size(), dosort[i+1].first.size()); ++j) {
            if(dosort[i].first[j] != dosort[i+1].first[j]) {
                przerw = 1;
                aktualne = j;
                break;
            }
        }
        if(aktualne == 0 && (lasti == 0 || lasti == -1)) {
            dosort[i].first = dosort[i].first[0];
        }
        else if(aktualne == 0) {
            dosort[i].first.resize(lasti+1);
        }
        else if(przerw) {
            dosort[i].first.resize(max(aktualne, lasti)+1);
        }
        else if(dosort[i].first.size() > dosort[i+1].first.size()){
            ++aktualne;
            dosort[i].first.resize(max(aktualne, lasti)+1);
        }
        else {
            ++aktualne;
        }
        lasti = aktualne;
    }
    dosort[n-1].first.resize(lasti+1);
    for(int i = 0; i < n; ++i) {
        nosort[dosort[i].second] = dosort[i].first;
    }
    for(int i = 0; i < n; ++i) {
        cout << nosort[i] << '\n';
    }

}