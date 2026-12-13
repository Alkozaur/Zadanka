#include <bits/stdc++.h>

using namespace std;

int main() {
    long long a, b, suma;
    cin >> a >> b;
    suma = (b-a)+1;
    if(a % 4 == b % 4 + 1 || a % 4 == b % 4 - 3) {
        
    }
    else if(a % 4 == b % 4 + 2) {
        suma -= 1;
    }
    else if(a % 4 == b % 4 + 3 || a % 4 == b % 4 - 1) {
        suma -= 2;
    }
    cout << suma;
}