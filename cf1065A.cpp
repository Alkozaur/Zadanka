//Zaliczone 15.12.2025, 7 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, kura, krowa, teraz;
    cin >> n;
    vector<int>tests(n), ans(n);
    for(int i = 0; i < n; ++i) {
        cin >> tests[i];

        if(tests[i] % 2 != 0) {
            ans[i] = 0;
            continue;
        }
        teraz = 1;
        kura = tests[i] / 2;
        krowa = 0;
        while(kura >= 2) {
            ++teraz;
            kura -= 2;
            krowa += 1;
        }
        ans[i] = teraz;
    }

    for(int i = 0; i < n; ++i) {
        cout << ans[i] << '\n';
    }
}