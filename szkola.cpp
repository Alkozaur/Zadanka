#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, m, s, last = -1, a = -1, b = -1;
    bool uwaga = 0;
    cin >> n >> m >> s;
    vector<pair<long long, long long>> zajete(m+1);
    for(int i = 1; i <= m; ++i) {
        cin >> zajete[i].first >> zajete[i].second;
    }

    sort(zajete.begin(), zajete.end());
    for(int i = 1; i <= m; ++i) {
        if(zajete[i].first - zajete[i-1].second != 1) {
            last = zajete[i].first-1;
        }

        if(zajete[i].second > s && !uwaga) {
            uwaga = 1;
            a = last;
        }
        if(uwaga && zajete[i].first - zajete[i-1].second != 1 && zajete[i].second+1 > s) {
            b = zajete[i].second+1;
            break;
        }
    }
    if(b == -1) {
        if(zajete.back().second != n) {
            b = zajete.back().second+1;
        }
    }

    if(a == -1) {
        cout << b;
    }
    else if(b == -1) {
        cout << a;
    }
    else {
        if(s-a <= b-s) {
            cout << a;
        }
        else {
            cout << b;
        }
    }
}