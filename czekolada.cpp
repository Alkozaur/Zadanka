#include <bits/stdc++.h>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long a, b, c, d, iloczyn, x, y, maxv, minv, start = 1, koniec = 1e9+5, srodek;
    vector<pair<int,int>> dzielniki1, dzielniki2;
    cin >> a >> b >> c >> d;

    if(a*b < c*d) {
        cout << "NIE";
        return 0;
    }


    maxv = max(a,b);
    minv = min(a,b);
    a = maxv;
    b = minv;
    for(int i = 1; i <= sqrt(c); ++i) {
        if(c % i == 0) {
            dzielniki1.push_back(make_pair(i, c / i));
        }
    }
    for(int i = 1; i <= sqrt(d); ++i) {
        if(d % i == 0) {
            dzielniki2.push_back(make_pair(i, d / i));
        }
    }

    for(int i = 0; i < dzielniki1.size(); ++i) {
        for(int j = 0; j < dzielniki2.size(); ++j) {
            x = dzielniki1[i].first * dzielniki2[j].first;
            y = dzielniki1[i].second * dzielniki2[j].second;
            if(a >= max(x, y) && b >= min(x,y)) {
                cout << "TAK";
                return 0;
            }

            x = dzielniki1[i].first * dzielniki2[j].second;
            y = dzielniki1[i].second * dzielniki2[j].first;
            if(a >= max(x, y) && b >= min(x,y)) {
                cout << "TAK";
                return 0;
            }

        }
    }
    cout << "NIE";




}