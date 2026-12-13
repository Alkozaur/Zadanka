//Daltonista, IX OIG, druzynowy, I etap
#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> kolory(3);
    cin >> kolory[0] >> kolory[1] >> kolory[2];
    sort(kolory.begin(),kolory.end());

    cout << kolory[1] + kolory[2] + 2;
}