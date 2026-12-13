#include <bits/stdc++.h>
#include <functional>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<pair<int, int>> firstV(n), secondV(n);
    vector<bool> usun(n);
    for(int i = 0; i < n; ++i) {
        cin >> firstV[i].first;
        cin >> firstV[i].second;
        secondV[i].first = firstV[i].second;
        secondV[i].second = firstV[i].first;
    }
    sort(firstV.begin(), firstV.end(), greater<pair<int, int>>());
    sort(secondV.begin(), secondV.end(), greater<pair<int, int>>());

    for(int i = 0; i < n; ++i) {
        swap(secondV[i].first, secondV[i].second);
    }

    for(int i = 0; i < firstV.size(); ++i) {
        for(int j = firstV.size()-1; j >= 0; --j) {
            if(firstV[i].second > secondV[j].second && firstV[i].first > secondV[j].first) {
                usun[j] = 1;
            }
            else {
                break;
            }
        }
    }

    if(n % 2 == 1)  {
        if(firstV.front() == secondV.front()) {
            cout << "NIE";
            return 0;
        }
        else {
            for(int i = 0; i < n; ++i) {
                if(usun[i]) {
                    cout << "TAK";
                    return 0;
                }
            }
        }
    }
    else {
        if(firstV.front() == secondV.front()) {
            cout << "NIE";
            return 0;
        }
        for(int i = 0; i < n; ++i) {
            if(firstV[i].first > secondV[i].first && secondV[i].second > firstV[i].second) {
                cout << i << 'a' << '\n';
                continue;
            }
            else if(usun[i]) {
                cout << i << 'b' << '\n';
                cout << "TAK";
                return 0;
            }
            else {
                cout << i << 'c' << '\n';
                cout << "NIE";
                return 0;
            }
        }
    }


    cout << "TAK";

}