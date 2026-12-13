#include <bits/stdc++.h>

using namespace std;

int main() {
    long double money, fish, n;
    cin >> money >> fish >> n;

    while(n > 0) {
        --n;
        if(money > 2 * fish) {
            money -= 2 * fish;
            fish *= 2;
        }
        else {
            fish += money / 2.0;
            break;
        }
    }

    printf("%Lf", fish);
}