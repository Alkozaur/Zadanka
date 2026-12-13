#include <bits/stdc++.h>
using namespace std;

int main() {
    string napis;
    cin >> napis;
    int a = 0;
    for(int i = 0; i < napis.length(); ++i) {
        if(napis[i] == 'A') {
            ++a;
        }
    }

    cout << a << " : " << napis.length() - a;
}