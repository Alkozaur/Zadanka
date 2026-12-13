#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> stany(n);
    for(int i = 0; i < n; ++i) {
        cin >> stany[i];
    }
    vector<pair<int, int>> koszty(n);
    if(stany[0] == 0) {
        koszty[0].first = 0;
        koszty[0].second = 1;
    }
    else {
        koszty[0].first = 1;
        koszty[0].second = 0;
    }
    for(int i = 1; i < n; ++i) {
        if(stany[i] == 0) {
            koszty[i].first = min(koszty[i-1].first, koszty[i-1].second);
            koszty[i].second = koszty[i-1].second + 1;
        }
        else {
            koszty[i].first = min(koszty[i-1].first, koszty[i-1].second) + 1;
            koszty[i].second = koszty[i-1].second;
        }
    }
    cout <<  min(koszty[n-1].first, koszty[n-1].second);
}