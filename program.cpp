// 15 OIJ 1 etap, 100 punktów, 23.11
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, ans = 0, input;
    cin >> n;
    priority_queue<int> programy;
    for(int i = 0; i < n; ++i) {
        cin >> input;
        programy.push(input);
    }
    cin >> m;
    priority_queue<int> plyty;
    for(int i = 0; i < m; ++i) {
        cin >> input;
        plyty.push(input);
    }


    while(programy.size() != 0 && plyty.size() != 0) {
        if(programy.top() <= plyty.top()) {
            ++ans;
            programy.pop();
            plyty.pop();
        }
        else {
            programy.pop();
        }
    }

    cout << ans;
}
