#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, ans = 0;
    char last = '-';
    cin >> n;
    string liczba;
    cin >> liczba;
    for(int i = 0; i < n; ++i) {
        if(liczba[i] == last) {
            ++ans;
        }
        last = liczba[i];
    }
    cout << ans;
}