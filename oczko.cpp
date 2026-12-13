#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, max_V = 0, x, a;
    vector<int>maxes;
    cin >> n;
    vector<string> karty(n);
    for(int k = 0; k < n; ++k) {
        cin >> karty[k];
    }

    for(int i = 0; i < n; ++i) {
        x = 0, a = 0;
        for(int j = 0; j < karty[i].length(); ++j) {
            if(karty[i].at(j) == 'T' || karty[i].at(j) == 'J' || karty[i].at(j) == 'Q' || karty[i].at(j) == 'K') {
                x += 10;
            }
            else if(karty[i].at(j) == 'A') {
                ++a;
            }
            else {
                x += karty[i][j] - '0';
            }
        }
        if(a == 1) {
            if(x <= 10) {
                x += 11;
            }
            else{
                ++x;
            }
        }
        else if(a != 0) {
            if(x + a-1 <= 10) {
                x += 11;
                x += a-1;
            }
            else {
                x += a;
            }
        }

        if(x <= 21) {
                if(x > max_V) {
                    maxes.clear();
                    maxes.push_back(i+1);
                    max_V = x;
                }
                else if(x == max_V) {
                    maxes.push_back(i+1);
                }
            }
    }


    cout << maxes.size() << '\n';
    for(int i = 0; i < maxes.size(); ++i) {
        cout << maxes[i] << ' ';
    }

}