#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, t, licznik;
    bool dobrze = 0, fatalnie = 0;
    cin >> t;
    for(int i = 0; i < t; ++i) {
        cin >> n;
        fatalnie = 0;
        vector<int> lista(n);
        for(int j = 0; j < n; ++j) {
            cin >> lista[j];

        }
        for(int j = 0; j < n; ++j) {
            licznik = 0;
            dobrze = 0;
            while(true) {
                ++licznik;
                
                if(((j+1) * licznik) -1 >= n)  {
                    break;
                }
                if(lista[((j+1) * licznik)-1] == j+1) {
                    dobrze = 1;
                    break;
                }
            }
            licznik = 0;
            while(true) {
                ++licznik;
                if(((double)(j+1) / licznik) -1 < 1)  {
                    break;
                }
                if((j+1) % licznik != 0) {
                    continue;
                }
                
                if(lista[((j+1) / licznik)-1] == j+1) {
                    dobrze = 1;
                    break;
                }
            }
            
            if(!dobrze) {
                fatalnie = 1;
            }
        }

        if(!fatalnie) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
        
        lista.clear();
    }
}