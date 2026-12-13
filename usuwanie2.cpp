#include<bits/stdc++.h>

using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    if((b-a+1) % 2 == 1) {
        cout << b-a;
    }
    else if(((b-a+1) / 2) % 2 == 0) {
        cout << b-a+1;
    }
    else {
        cout << b-a-1;
    }
}