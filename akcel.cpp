#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, input, q;
    cin >> n;
    map<int,int> ilosci;
    for(int i = 0; i < n; ++i) {
        cin >> input;
        ++ilosci[input];
    }
    cin >> q;
    for(int i = 0; i < q; ++i) {
        cin >> input;
        cout << ilosci[input] << '\n';
    }
}