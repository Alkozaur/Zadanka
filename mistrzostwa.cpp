//Mistrzostwa, X OIG indywidualny, I etap, 0 -> 100 punktów, 23.12.2025
#include <bits/stdc++.h>

using namespace std;

int main() {
    string liczba;
    int suma = 0, index;
    cin >> liczba;
    for(int i = 0; i < liczba.length(); ++i) {
        if(liczba[i] != '?') {
            suma += liczba[i] - '0';
        }
        else {
            index = i;
        }
    }
    if(suma % 3 == 0) {
        cout << '0';
    }
    else if(suma % 3 == 1) {
        cout << '2';
    }
    else {
        cout << '1';
    }
}