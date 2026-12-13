#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n;
    cin >> n;
    string liczba = "", suma = "", temp = "";
    while(n != 0) {
        liczba += (n % 2) + '0';
        n = floor((long double)n / (long double)2.0);
    }
    n = 0;
    for(int i = liczba.size()-1; i > -1; --i) {
        n += liczba[i] - '0';
        temp += liczba[i];
    }
    liczba = temp;
    if(n == 0) {
        suma += '0';
    }
    while(n != 0) {
        suma += (n % 2) + '0';
        n = floor((long double)n / (long double)2.0);
    }

    temp = "";
    for(int i = suma.size(); i > -1; --i) {
        temp += suma[i];
    }
    suma = temp;
    if(liczba == "") {
        liczba += '0';
    }
    cout << liczba << ' ' << suma;
}