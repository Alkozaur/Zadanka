//Zespoly, XV OIJ, część II, 100 punktów, 20.11
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, ans = 0;
    cin >> n;
    vector<int> zawodnicy(n); 

    for(int i = 0; i < n; ++i) {
        cin >> zawodnicy[i];
    }
    sort(zawodnicy.begin(),zawodnicy.end());

    int last1 = zawodnicy[0], last2 = zawodnicy[1];

    for(int i = 2; i < n; ++i) {
        if(abs(last1 - zawodnicy[i]) <= 1 && abs(zawodnicy[i] - last2) <= 1 && abs(last1 - last2) <= 1) {
            last1 = 2000000000;
            last2 = 2000000004;
            ++ans;
        }
        else {
            last2 = last1;
            last1 = zawodnicy[i];
            
        }
    }
    cout << ans;

}