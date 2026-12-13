//Kwadraty liczb naturalnych, XII MOI, III etap, !BRUT  
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long n, ans = 0;
    cin >> n;
    vector<long long> liczby(n); 
    for(int i = 0; i < n; ++i) {
        cin >> liczby[i];
    }

    for(int i = 0; i < n; ++i) {
        for(int j = i; j < n; ++j) {
            if(i == j) {
                continue;
            }
            if(sqrt((long double)(liczby[i] * liczby[j])) == (long long)sqrt((long double)(liczby[i] * liczby[j]))) {
                ++ans;
            }
        }
    }

    cout << ans;
}