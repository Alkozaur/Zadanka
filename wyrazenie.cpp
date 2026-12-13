#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, a, b, c, minKoszt;
    cin >> n >> a >> b >> c;
    vector<long long> koszty(n+1);

    koszty[1] = a;
    koszty[2] = 2*a + b;

    for(int i = 3; i <= n; ++i) {
        minKoszt = 1e18;
        for(int j = 2; j <= sqrt(i)+1; ++j) {
            if(i % j == 0) {
                if((koszty[j] + koszty[i/j] + c) < minKoszt) {
                    minKoszt = koszty[j] + koszty[i/j] + c;
                }
            }
        }
        if(koszty[i-1] + (a + b) < minKoszt) {
            minKoszt = koszty[i-1] + (a + b);
        }
        koszty[i] = minKoszt;
    }

    for(int i = 1; i <= n; ++i) {
        cout << koszty[i] << ' ';
    }
}