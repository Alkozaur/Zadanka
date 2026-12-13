#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, i = 0;
    cin >> n;
    while(i + 24 < n) {
        i += 8;
        if(n == i) {
            cout << "TAK";
            return 0;
        }
    }

    if(n == 1 || n == 2 || n == 4 || n == 5 || n == 7 || n == 10 || n == 13) {
        cout << "NIE";
    }
    else {
        cout << "TAK";
    }
}