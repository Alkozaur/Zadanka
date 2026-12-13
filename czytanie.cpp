//Czytanie, IX OIG, II etap, samodzielne
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, ans = 0;
    cin >> n;
    vector<int> ksiazki(n);
    for(int i = 0; i < n; ++i) {
        cin >> ksiazki[i];
        if(ksiazki[i] > 10) {
            ans += ceil((double)ksiazki[i]/10.0)-1;
        }
    }
    cout << ans;
    
}