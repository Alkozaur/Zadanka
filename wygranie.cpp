#include <bits/stdc++.h>

using namespace std;

int main() {
    int suma1 = 0, suma2 = 0, input;
    map<int, int> alga, bajtek;

    for(int i = 0; i < 18; ++i) {
        cin >> input;
        suma1 += input;
        ++alga[input];
    }

    for(int j = 0; j < 18; ++j) {
        cin >> input;
        suma2 += input;
        ++bajtek[input];
    }

    if(suma1 > suma2) {
        cout << "Algosia";
        return 0;
    }
    if(suma1 < suma2) {
        cout << "Bajtek";
        return 0;
    }
        
    for(int i = 10; i > 0; --i) {
        if(alga[i] > bajtek[i]) {
            cout << "Algosia";
            return 0;
        }
        else if(alga[i] < bajtek[i]) {
            cout << "Bajtek";
            return 0;
        }
    }
    cout << "remis";
}