#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int q, input;
    string napis;
    cin >> q;
    for(int i = 0; i < q; ++i) {
        napis = "";
        cin >> input;
        if(input == 0) {
            napis = "0";
        }
        while(input != 0) {
            napis += (input % 2) + '0';
            input = floor((double) input / 2.0);
        }
        reverse(napis.begin(),napis.end());
        cout << napis << '\n';
    }
}