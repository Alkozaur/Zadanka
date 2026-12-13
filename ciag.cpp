#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, input, maxi, maxv, bestv = 0, besti, licz;
    bool blad = 0;
    cin >> n;
    vector<int> niesort(n);
    vector<pair<int,int>> dosort(n+2);
    for(int i = 0; i < n; ++i) {
        cin >> input;
        niesort[i] = input;
        dosort[i].first = input;
        dosort[i].second = i;
    }       
    sort(dosort.begin(),dosort.end());
    vector<bool> sito(dosort.back().first, 0);
    for(int i = 1; i <= dosort.back().first; ++i) {
        if(sito[i]) {
            continue;
        }
        maxi = -1;
        blad = 0;
        licz = 0;
        for(int j = i; j <= dosort.back().first; j += i) {
            auto it = lower_bound(dosort.begin(),dosort.end(),make_pair(j, -1));
            if(dosort[it - dosort.begin()].first == j) {
                if(dosort[it - dosort.begin()].second <= maxi || dosort[it - dosort.begin()].first == dosort[it - dosort.begin()+1].first) {
                    blad = 1;
                    break;
                }
                else {
                    maxi = dosort[it - dosort.begin()].second;
                    ++licz;
                }
                
            }
        }
        if(!blad) {
            for(int j = i; j < n; j += i) {
                sito[j] = 1;
            }
            if(licz > bestv) {
                bestv = licz;
                besti = i;
            }
        }
        
    }
    if(bestv == 0) {
        cout << 10000000;
        return 0;
    }
    cout << besti;
}