//Deski kontratakują, XIV OIJ, II etap
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define v vector
#define be lista.begin(),lista.end()
#define forek for(int i = 0; i < n; ++i)

int main() {
    int n;
    cin >> n;
    v<ll> lista(n);
    forek {
        cin >> lista[i];
    }
    sort(be, greater<int>());
    if(n == 1) {
        if(lista[0] >= 4) {
            cout << floor((long double)lista[0] / 4.0);
            return 0;
        }
        else {
            cout << 0 << '\n';
            return 0;
        }
        
    }
    else if(n == 2) {
        if(floor((long double)lista[0] / 3.0) >= lista[1]) {
            cout << floor((long double)lista[0] / 4.0) * floor((long double)lista[0] / 4.0);
        }
    }
    
    if(floor((long double)lista[0] / 2.0) > lista[3]) {
        if(floor((long double)lista[0] / 3.0) > lista[2]) {
            if(floor((long double)lista[0] / 4.0) > lista[3]) {
                cout << floor((long double)lista[0] / 4.0) * floor((long double)lista[0] / 4.0);
            }
            else if(floor((long double)lista[1] / 2.0) > lista[3]){
                cout << min(floor((long double)lista[1] / 2.0), floor((long double)lista[0] / 3.0)) * min(floor((long double)lista[1] / 2.0), floor((long double)lista[0] / 3.0));
            }
            else {
                cout << lista[3] * lista[3];
            }
        }
        else if(floor((long double)lista[1] / 2.0) > lista[2]) {
            cout << floor((long double)lista[0] / 2.0) * floor((long double)lista[0] / 2.0);
        }
        else {
            cout << min((long long)(floor((long double)lista[0] / 2.0)), lista[2]) * min((long long)(floor((long double)lista[0] / 2.0)), lista[2]);
        }
    }
    else {
        cout << min(min(lista[0],lista[1]),min(lista[2],lista[3])) * min(min(lista[0],lista[1]),min(lista[2],lista[3]));
    }
}
