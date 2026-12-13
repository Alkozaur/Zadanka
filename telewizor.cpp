#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define forek for(int i=0;i<n;++i)
#define v vector

int main() {
    int h, w, n, przek;
    double maxh, maxw;
    cin >> h >> w >> n;
    v<int> lista(n);
    forek {
        cin >> lista[i];
    }

    sort(lista.begin(),lista.end());

    maxh = 9.0 * (min((double)h / 9.0, (double)w / 16.0));
    maxw = 16.0 * (min((double)h / 9.0, (double)w / 16.0));
    przek = floor(sqrt((maxh * maxh) + (maxw * maxw)) / 2.54);

    if(przek < lista[0]) {
        cout << "NIE";
    }
    else {
        cout << lista[upper_bound(lista.begin(),lista.end(), przek) - lista.begin() - 1];
    }
    

}