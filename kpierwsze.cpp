#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    vector<int> sito(1e6+5);
    for(int i = 2; i <= 1e6; ++i) {
        if(sito[i] != 0) continue;

        for(int j = i*2; j <= 1e6; j += i) {
            ++sito[j];
        }
    }

    int n, a, b, k, sum;
    cin >> n;
    for(int i = 0; i < n; ++i) {
        cin >> a >> b >> k;
        sum = 0;
        for(int j = a; j <= b; ++j) {
            if(sito[j] <= k) {
                ++sum;
            }
        }
        cout << sum << '\n';
    }
}