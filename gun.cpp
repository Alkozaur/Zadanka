#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long t, n, h, k, suma, start, end, mid, last, maxv, sum;
    bool good;
    cin >> t;
    for(int l = 0; l < t; ++l) {
        cin >> n >> h >> k;
        vector<int> ammo(n), dynamik(n);
        suma = 0;
        for(int i = 0; i < n; ++i) {
            cin >> ammo[i];
            suma += ammo[i];
        }
        start = 1;
        end = 1e6;  
        last = -1;
        maxv = -1;
        good = 0;
        while(start != end) {
            mid = floor((double)(start + end) / 2.0);

            if(mid * suma > h) {
                end = mid;
            }
            else if(mid * suma < h) {
                start = mid;
            }
            else {
                break;
            }
            if(mid == last) {
                ++mid;
                break;
            }
            last = mid;
        }
        for(int i = n-1; i > 0; --i) {
            if(ammo[i] > maxv) {
                
                maxv = ammo[i];
            }
            dynamik[i-1] = maxv;
        }
        sum = 0;
        for(int i = 0; i < n; ++i) {
            if((suma * (mid-1)) + sum + max(dynamik[i],ammo[i]) >= h) {
                cout << (n * (mid-1)) + (k * (mid-1)) + i + 1 << '\n';
                good = 1;
                break;
            }
            else {
                sum += ammo[i];
            }
        }
        if(!good) {
            cout << (n * (mid-1)) + (k * (mid-1)) + n + 1 << '\n';
        }
        
    }
}