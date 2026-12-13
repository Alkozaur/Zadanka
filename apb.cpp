#include <bits/stdc++.h>

using namespace std;

int main() {
    string a, b, ans = "", temp = "";
    bool add = 0;
    int sum;
    cin >> a >> b;
    if(b.size() > a.size()) {
        swap(a, b);
    }
    for(int i = 0; i < a.size()-b.size(); ++i) {
        temp += '0';
    }
    temp += b;
    b = temp;
    ans = string(a.size(), '-');

    for(int i = a.size()-1; i > -1; --i) {
        sum = (a[i] - '0') + (b[i] - '0');
        sum += add;
        add = 0;
        if(sum >= 10) {
            sum -= 10;
            add = 1;
        }
        ans[i] = sum + '0';
    }
    if(add) {
        cout << 1 << ans;
        return 0;
    }
    cout << ans;
    
}