#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, d = 0, a = 0;
    cin >> n;
    string napis;
    cin >> napis;
    for(int i = 0; i < n; ++i) {
        if(napis[i] == 'D') {
            ++d;
        }
        else {
            ++a;
        }
    }
    if(a > d) {
        cout << "Anton";
    }
    else if(d > a){
        cout << "Danik";
    }
    else {
        cout << "Friendship";
    }
}