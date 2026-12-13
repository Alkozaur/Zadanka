#include <iostream>
#include <set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, a;
    char input;
    cin >> n;
    multiset<int> liczby;
    for(int i = 0; i < n; ++i) {
        cin >> input;
        if(input == 'r') {
            if(!liczby.empty()) {
                cout << *liczby.rbegin() - *liczby.begin() << '\n';
            }
            else {
                cout << "PUSTO!\n";
            }
        }
        else if(input == 'z') {
            cin >> a;
            liczby.insert(a);
        }
        else {
            cin >> a;
            auto it = liczby.find(a);
            if(it != liczby.end()) {
                liczby.erase(it);
            }
        }
    }
}