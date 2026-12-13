#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, t, ans;
    bool nie = 0;
    cin >> t;
    for(int i = 0; i < t; ++i) {
        nie = 0;
        ans = 0;
        cin >> n;
        vector<int> lista(n);
        for(int j = 0; j < n; ++j) {
            cin >> lista[j];
            
        }
        for(int j = 1; j < n; ++j) {
            if(lista[j-1] == -1) {
                continue;
            }
            if(lista[j] == lista[j-1]) {
                ++ans;
                lista[j] = -1;
                continue;
            }
            if(lista[j] + lista[j-1] == 7) {
                ++ans;
                lista[j] = -1;
                continue;
            }



        }
        cout << ans << '\n';
        
    }
}