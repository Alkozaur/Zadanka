//CF 1047, A, zaliczone, 8 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, k, x;
    cin >> n;
    vector<int>ans(n);
    for(int i = 0; i < n; ++i) {
        cin >> k >> x;
        for(int j = 0; j < k; ++j) {
            if((x-1) % 3 == 0 && x != 1 && ((x-1) / 3) % 2 == 1) {
                x = (x-1) / 3;
            }
            else {
                x = x*2;
            }
            
        }
        ans[i] = x;
    }

    for(int i = 0; i < n; ++i) {
        cout << ans[i] << '\n';
    }
}