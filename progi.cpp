//Próg kwalifikacyjny, XIV OIJ, I etap, tura ukryta, 0 -> 100 punktów, Streak od nowa, 1 dzień streaku, 3.12
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, q, suma = 0;
    cin >> n;
    vector<long long> zadania(n);

    for(long long i = 0; i < n; ++i) {
        cin >> zadania[i];
    }
    sort(zadania.begin(),zadania.end(), greater<long long>());
    vector<long long>sumy(n);

    for(long long i = 0; i < n; ++i) {
        sumy[i] = zadania[i] + suma;
        suma = sumy[i];
    }


    cin >> q;
    vector<long long> progi(q);
    for(int i = 0; i < q; ++i) {
        cin >> progi[i];
    }
    
    for(long long i = 0; i < q; ++i) { 
        if(!binary_search(sumy.begin(),sumy.end(),progi[i])) {
            cout << upper_bound(sumy.begin(),sumy.end(),progi[i]) - sumy.begin() + 1 << '\n';
        }
        else {
            cout << upper_bound(sumy.begin(),sumy.end(),progi[i]) - sumy.begin() << '\n';
        }
    }
    


}