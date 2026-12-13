#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis;
    cin >> napis;
    long long liczba = 0, suma;
    for(int i = 0; i < napis.length(); ++i) {
        liczba += napis[i] - '0';

    }

    while(liczba > 9) {
        napis = to_string(liczba);
        liczba = 0;
        for(int i = 0; i < napis.length(); ++i) {
            liczba += napis[i] - '0';
        }
    }
    if(liczba == 1) {
        cout << "Szczesliwego Nowego Roku";
        return 0;
    }
    cout << liczba;
}