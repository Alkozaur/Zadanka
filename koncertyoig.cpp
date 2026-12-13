//Koncerty, XI OIG, II etap, 0 -> 100 punktów, 23.12.2025, 15 dni streaku
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, index;
    cin >> n;
    index = n-1;
    string napis;
    cin >> napis;
    for(int i = 0; i < n-1; ++i) {
        if(napis[i] > napis[i+1]) {
            index = i;
            break;
        }
    }
    for(int i = 0; i < n; ++i) {
        if(i != index) {
            cout << napis[i];
        }
    }
    

}