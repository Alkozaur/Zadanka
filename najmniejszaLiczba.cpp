//Najmniejsza liczba, XV OIJ, I etap, 0 -> 100 punktów, 19.12.2025, 10 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> liczby(3);
    cin >> liczby[0] >> liczby[1] >> liczby[2];
    sort(liczby.begin(), liczby.end());
    if(liczby[0] == 0 && liczby[1] == 0) {
        cout << liczby[2] << "00";
    }
    else if(liczby[0] == 0) {
        cout << liczby[1] << 0 << liczby[2];
    }
    else {
        cout << liczby[0] << liczby[1] << liczby[2];
    }

}