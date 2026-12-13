//opowiesc, VIII OIG, I etap 
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, ans = 0;
    cin >> n;
    string opowiesc;
    set<char> doteraz;
    cin >> opowiesc;

    for(int i = 0; i < n; ++i) {
        if((binary_search(doteraz.begin(),doteraz.end(),opowiesc[i]-32) && opowiesc[i] > 92) || (binary_search(doteraz.begin(),doteraz.end(),opowiesc[i]+32) && opowiesc[i] < 92)) {
            ++ans;
        }
        doteraz.insert(opowiesc[i]);
    }

    cout << ans;
}