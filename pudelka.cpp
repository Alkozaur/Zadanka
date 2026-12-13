#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, last = 0, ans = 0, lastv; 
    cin >> n;
    vector<int> pudelka(n);
    for(int i = 0; i < n; ++i) {
        cin >> pudelka[i];
    }
    sort(pudelka.begin(),pudelka.end(),greater<int>());

    while(!pudelka.empty()) {
        if(last+1 < pudelka.size()) {
            if(pudelka[last] > pudelka[last+1]) {
                pudelka.erase(pudelka.begin() + last);
            }
            else {
                ++last;
            }
        }
        else { 
            last = 0;
            pudelka.pop_back();
            ++ans;
        }
            
    }
    cout << ans;
}