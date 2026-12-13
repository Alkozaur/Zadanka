//Dwukrotność sumy cyfr, XV OIJ, I etap, tura otwarta, 0 -> 100 punktów, 29.12.2025
#include <bits/stdc++.h>

using namespace std;

int main() {
    long long n, x, temp, index, dlugosc, n2, sx;
    cin >> n >> x;
    vector<long long> elementy;
    elementy.push_back(-1);
    elementy.push_back(x);
    n2 = n;
    if(n == 1) {
        cout << x;
        return 0;
    }
    while(true) {
        temp = 0;
        sx = x;
        while(sx != 0) {
            temp += sx % 10;
            sx /= 10;
        }
        temp *= 2;
        if(n == 1) {
            cout << elementy.back();
            return 0;
        }
        if(find(elementy.begin(),elementy.end(), temp) != elementy.end()) {
            index = find(elementy.begin(),elementy.end(), temp) - elementy.begin() ;
            dlugosc = elementy.size() - index ;
            break;
        }
        else {
            elementy.push_back(temp);
            x = temp;
            --n;
        }
    }

    cout << elementy[index + ((n2-index) % dlugosc)];

}