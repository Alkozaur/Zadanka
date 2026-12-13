#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, suma, hasz, star;
    cin >> n >> m;
    vector<string> ogrod(n+2);
    string napis(m+2, '.'), input;
    ogrod[0] = napis;
    for(int i = 1; i <= n; ++i) {
        ogrod[i] = '.';
        cin >> input;
        ogrod[i] += input;
        ogrod[i] += '.';
    }
    ogrod[n+1] = napis;
    vector<string> ans(n+1);

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) {
            hasz = 0;
            star = 0;
            if(ogrod[i][j] == '*') {
                ++star;
            }
            else if(ogrod[i][j] == '#') {
                ++hasz;
            }
            if(ogrod[i+1][j] == '*') {
                ++star;
            }
            else if(ogrod[i+1][j] == '#') {
                ++hasz;
            }
            if(ogrod[i-1][j] == '*') {
                ++star;
            }
            else if(ogrod[i-1][j] == '#') {
                ++hasz;
            }
            if(ogrod[i][j+1] == '*') {
                ++star;
            }
            else if(ogrod[i][j+1] == '#') {
                ++hasz;
            }

            if(ogrod[i][j-1] == '*') {
                ++star;
            }
            else if(ogrod[i][j-1] == '#') {
                ++hasz;
            }

            if(ogrod[i-1][j-1] == '*') {
                ++star;
            }
            else if(ogrod[i-1][j-1] == '#') {
                ++hasz;
            }

            if(ogrod[i+1][j+1] == '*') {
                ++star;
            }
            else if(ogrod[i+1][j+1] == '#') {
                ++hasz;
            }

            if(ogrod[i-1][j+1] == '*') {
                ++star;
            }
            else if(ogrod[i-1][j+1] == '#') {
                ++hasz;
            }

            if(ogrod[i+1][j-1] == '*') {
                ++star;
            }
            else if(ogrod[i+1][j-1] == '#') {
                ++hasz;
            }

            if(hasz > star) {
                ans[i] += '#';
            }
            else if(hasz < star) {
                ans[i] += '*';
            }
            else {
                ans[i] += '.';
            }


        }
    }
    for(int i = 1; i <= n; ++i) {
        cout << ans[i] << '\n';
    }
    
}