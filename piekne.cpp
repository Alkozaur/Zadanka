#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long t, n, index = -1, maxv = -1;
    cin >> t;
    
    for(int g = 0; g < t; ++g) {
        cin >> n;
        vector<long long> lista(n);
        for(int i = 0; i < n; ++i) {
            cin >> lista[i];
        }
        for(int i = 0; i < n; ++i) {
            maxv = max(lista[i],maxv);
            if(maxv == i+1) {
                if(index == -1) {
                    index = i;
                }
                else {
                    swap(lista[i],lista[index]);
                    break;
                }
            }
        }
        for(int i = 0; i < n; ++i) {
            cout << lista[i] << ' ';
        }
    }
    
}