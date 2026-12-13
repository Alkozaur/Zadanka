#include <bits/stdc++.h>
#include <ios>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, q, egoisci = 0, a, b;
    cin >> n >> q;
    vector<int> ludzie(n), okim(n);
    for(int i = 0; i < n; ++i) {
        cin >> okim[i];
        ++ludzie[okim[i]-1];
    }
    for(int i = 0; i < n; ++i) {
        if(ludzie[i] == 1 && okim[i]-1 == i) {
            ++egoisci;
        }
    }
    for(int i = 0; i < q; ++i) {
        cin >> a >> b;
        --ludzie[okim[a-1]-1];
        if(ludzie[okim[a-1]-1] == 1 && okim[okim[a-1]-1] == okim[a-1] && a != okim[a-1]) {
            ++egoisci;
        }
        if(ludzie[okim[a-1]-1] == 0 && okim[a-1] == a) {
            --egoisci;
        }
        ++ludzie[b-1];
        
        if(ludzie[b-1] == 1 && a == b) {
            ++egoisci;
        }
        if(ludzie[b-1] == 2 && okim[b-1] == b) {
            --egoisci;
        }
        
        cout << egoisci << '\n';
        okim[a-1] = b;
    }
    
}