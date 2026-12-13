//Kalendarze III OIG, II etap
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m, suma = 0, q, day, month, index;
    char strona;
    cin >> n >> m;
    vector<int> vn(n+1), vm(m+1), nsumy(n+1), msumy(m+1);
    nsumy[0] = 0;
    msumy[0] = 0;

    for(int i = 1; i <= n; ++i) {
        cin >> vn[i];
        suma += vn[i];
        nsumy[i] = suma;
    }

    suma = 0;

    for(int i = 1; i <= m; ++i) {
        cin >> vm[i];
        suma += vm[i];
        msumy[i] = suma;
    }

    cin >> q;

    for(int i = 0; i < q; ++i) {
        cin >> day >> month >> strona;
        if(strona == 'A') {
            suma = nsumy[month-1] + day - 1;
            index = upper_bound(msumy.begin(),msumy.end(),suma) - msumy.begin(); //
            cout << (suma - msumy[index-1] + 1) <<  ' ' << index << '\n';
        }
        else {
            suma = msumy[month-1] + day - 1;
            index = upper_bound(nsumy.begin(),nsumy.end(),suma) - nsumy.begin(); //
            cout << (suma - nsumy[index-1] + 1) <<  ' ' << index << '\n';
        }
    }

}