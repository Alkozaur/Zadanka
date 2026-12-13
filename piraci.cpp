#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis;
    cin >> napis;
    int x = 0, y = 0;

    for(int i = 0; i < napis.length(); ++i) {
        if(napis[i] == 'P') {
            ++x;
        }
        else if(napis[i] == 'L') {
            --x;
        }
        else if(napis[i] == 'D') {
            --y;
        }
        else if(napis[i] == 'G'){
            ++y;
        }
    }

    if(x < 0) {
        for(int i = 0; i < abs(x); ++i) {
            cout << 'P';
        }
    }
    else {
        for(int i = 0; i < abs(x); ++i) {
            cout << 'L';
        }
    }

    if(y < 0) {
        for(int i = 0; i < abs(y); ++i) {
            cout << 'G';
        }
    }
    else {
        for(int i = 0; i < abs(y); ++i) {
            cout << 'D';
        }
    }
}