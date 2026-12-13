#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, k, as, bs, ans = 0;
    bool blad;
    string a, b, ak, bk;
    cin >> n >> k;
    cin.ignore();

    for(int s = 0; s < n; ++s) {
        getline(cin, a);
        getline(cin, b);
        as = 0;
        bs = 0;
        blad = 0;
        for(int i = 0; i < a.size(); ++i) {
            if(a[i] == 'a' || a[i] == 'e' || a[i] == 'o' || a[i] == 'u' || a[i] == 'i' || a[i] == 'y') {
                ++as;
            }
        }

        for(int i = 0; i < b.size(); ++i) {
            if(b[i] == 'a' || b[i] == 'e' || b[i] == 'o' || b[i] == 'u' || b[i] == 'i' || b[i] == 'y') {
                ++bs;
            }
        }

        if(as != bs) continue;

        ak = "";
        bk = "";
    
        for(int i = a.size()-1; i >= 0; --i) {
            if(a[i] != ' ') ak += a[i];
        }
        for(int i = b.size()-1; i >= 0; --i) {
            if(b[i] != ' ') bk += b[i];
        }

        if(ak.size() < k || bk.size() < k) continue;
        for(int i = 0; i < k; ++i) {
            if(ak[i] != bk[i]) {
                blad = 1;
                break;
            }
        }
        if(blad) continue;

        ++ans;
    }
    cout << ans;
}