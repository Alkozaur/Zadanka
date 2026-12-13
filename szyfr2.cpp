#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, start, wiecej = 0, mniej = 0;
    cin >> n;
    string napis;
    cin >> napis;
    for(int i = 0; i < n; ++i) {
        if(napis[i] == '<') {
            ++mniej;
        }
        else if(napis[i] == '>') {
            ++wiecej;
        }
    }
    if(wiecej > mniej) {
        start = 4e5;
    }
    else {
        start = 6e5;
    }
    for(int i = 0; i < n; ++i) {
        cout << start << '\n';
        if(napis[i] == '<') {
            --start;
        }
        else if(napis[i] == '>') {
            ++start;
        }
        
    }
}