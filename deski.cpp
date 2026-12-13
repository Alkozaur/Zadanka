//Deski, XIV OIJ, I etap, tura ukryta, 0 -> 100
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

    if(n < 4) {
        cout << 0 << '\n';
        return 0;
    }
    sort(be, greater<int>());
    cout << min(min(lista[0],lista[1]),min(lista[2],lista[3])) * min(min(lista[0],lista[1]),min(lista[2],lista[3]));
}
