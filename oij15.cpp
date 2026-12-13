#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis;
    char last = '-';
    int ans = 0;
    cin >> napis;

    for(int i = 0; i < napis.length(); ++i) {
        if(last == '-' && napis[i] == 'o') {
            last = 'o';
        }
        else if(last == 'o' && napis[i] == 'i') {
            last = 'i';
        }
        if(last == 'i' && napis[i] == 'j') {
            last = '-';
            ++ans;
        }
    }
    if(ans != 0) {
        cout << ans;
    }
    else {
        cout << "NIE";
    }
}