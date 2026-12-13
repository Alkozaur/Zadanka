//Biegacze, XVII OIJ, I etap, 20 -> 100 punktów, 11.12.2025
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    cout << (long long)floor((long double)c / (long double)lcm(a, b));
}