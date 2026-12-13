#include <bits/stdc++.h>

using namespace std;

vector<int> drzewo;

void build(const vector<int>& a, int indeks, int l, int r) {
    if(l == r) {
        drzewo[indeks] = a[l];
    }
    else {
        int mid = (l+r) / 2;
        build(a, indeks*2, l, mid);
        build(a, indeks*2+1, mid+1, r);
        drzewo[indeks] = max(drzewo[indeks*2], drzewo[indeks*2+1]);
    }
}


int main() {
    int n, m;
    cin >> n >> m;
    drzewo.resize(4 * n);
    vector<int> input(n);
    for(int i = 0; i < n; ++i) {
        cin >> input[i];
    }

    build(input, 1, 0, n-1);
    for(int i = 0; i < 4*n; ++i) {
        cout << drzewo[i] << '\n';
    }


}