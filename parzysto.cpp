#include <bits/stdc++.h>

using namespace std;

int main() {
    unsigned long long n, liczba;
    bool reszta = 0;
    string ans = "";
    cin >> n;
    liczba = n;
    while(liczba != 0) {
        ans += liczba % 5 + '0';
        liczba = floor((long double)liczba / (long double) 5.0); 
    }
    for(int i = 0; i < ans.length(); ++i) {
        if((ans[i] - '0') * 2 + reszta >= 10) {
            ans[i] = '0' + (((ans[i] - '0')* 2 + reszta) % 10);
            reszta = 1;
        }
        else {
            ans[i] = '0' + ((ans[i]-'0') * 2 + reszta);
            reszta = 0;
        }
    }
    if(reszta) {
        ans += '1';
    }

    reverse(ans.begin(), ans.end());
    cout << ans;
}