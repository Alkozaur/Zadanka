#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, input, maxv = -1, minv = 1e7;
    cin >> n;
    vector<int> lista(n+1);
    map<int,pair<int,int>> zarowki;

    for(int i = 1; i <= n; ++i) {
        cin >> input;
        if(zarowki[input].first == 0) {
            zarowki[input].first = i;
        }
        else if(zarowki[input].second == 0) {
            zarowki[input].second = i;
            if(i - zarowki[input].first < minv) {
                minv = i - zarowki[input].first;
            }
            if(i - zarowki[input].first > maxv) {
                maxv = i - zarowki[input].first;
            }
        }
        else {
            if(i - zarowki[input].second < minv) {
                minv = i - zarowki[input].second;
            }
            if(i - zarowki[input].first > maxv) {
                maxv = i - zarowki[input].first;
            }
            zarowki[input].second = i;
        }
    }
    if(maxv == -1 ) {
        maxv = 0;
    }
    if(minv == 1e7) {
        minv = 0;
    }
    cout << minv << ' ' << maxv;
}