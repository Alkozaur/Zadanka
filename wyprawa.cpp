#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, ans = 1, maxv = -10;
    bool wdol = 0, reset = 0;
    cin >> n;
    vector<int> gory(n);
    for(int i = 0; i < n; ++i) {
        cin >> gory[i];
    }
    for(int i = 1; i < n; ++i) {
        if(gory[i] > gory[i-1]) {
            if(wdol) {
                if(gory[i-1] < gory[i]) {
                    ans = 2;
                }
                else {
                    ans = 1;
                }
                wdol = 0;
                reset = 1;
            }
            else {
                ++ans;
                reset = 0;
            }
        }
        else if(gory[i] < gory[i-1]) {
            if(!wdol) {
                wdol = 1;
            }
            ++ans;
            reset = 0;
        }
        else {
            ans = 1;
            reset = 0;
        }
        maxv = max(maxv,ans);
    }
    
    cout << maxv;

}