#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis, ans = "";
    cin >> napis;
    int h = 0, w = 0;
    long double last = 0;
    for(int i = 0; i < napis.length(); ++i) {
        if(napis[i] == 'P') {
            ++w;
        }
        else {
            ++h;
        }
    }
    for(int i = 1; i <= w; ++i) {
        ans += 'P';
        if(floor((long double)i * ((long double) h / (long double) w)) > floor(last)) {
            for(int j = 0; j < ceil((long double)i * ((long double) h / (long double) w) - last); ++j) {
                ans += 'G';
            }
        }
        last = (long double)i * ((long double) h / (long double) w);
    }
    if(napis == ans) {
        cout << h / gcd(w, h) << '/' << w / (gcd(w, h));
    }
    else {
        cout << "NIE";
    }

}