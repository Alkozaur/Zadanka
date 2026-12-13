#include <bits/stdc++.h>

using namespace std;

int main() {
    long long t, n, m, wielk, a, b, input;
    bool brek = 0;
    cin >> t;
    for(int q = 0; q < t; ++q) {
        brek = 0;
        cin >> n >> m;
        vector<vector<int>> tablica(m);
        vector<int> add(m,0);
        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                cin >> input;
                tablica[i].push_back(input);
            }
            tablica[i].push_back(0);
        }
        tablica.push_back(add);
        wielk = 1;
        a = 1;
        b = 0;
        while(!brek) {
            while(b != wielk+1) {
                
                if(b >= 0 && b < n && a >= 0 && a < m) {
                    tablica[m-a-1][n-b-1] = max(tablica[m-a-1][n-b], tablica[m-a][n-b-1]) + tablica[m-a-1][n-b-1];
                }
                if(m-a-1 == 0 && n-b-1 == 0) {
                    brek = 1;
                    break;
                }
                --a;
                ++b;
            }
            ++wielk;
            a = wielk;
            b = 0;
        }
        cout << tablica[0][0] << '\n';
                
            
    }
    
}