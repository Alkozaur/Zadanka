#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, a, b, k;
    cin >> n >> a >> b >> k;
    if(k <= b && k >= a) {
        cout << "Nie dotykaj mojej kurtki!";
    }
    else {
        cout << "Spokojnie.";
    }
}