#include <bits/stdc++.h>

using namespace std;

int main() {
    string a, b, c, d;
    getline(cin, a);
    getline(cin, b);
    getline(cin, c);
    getline(cin, d);
    for(int i = 1; i < b.length()-1; ++i) {
        if(b[i] == '|') {
            cout << "W prawo, na pizze!";
            return 0;
        }
    }
    cout << "W lewo, na sprawdzian!";
}