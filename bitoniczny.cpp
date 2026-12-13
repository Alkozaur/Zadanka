#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    bool rosnie = 1;
    cin >> n;
    vector<int> lista(n+1);
    lista[0] = -1;
    for(int i = 1; i <= n; ++i) {
        cin >> lista[i];
        if(lista[i] > lista[i-1]) {
            if(rosnie) {
                continue;
            }
            else {
                cout << "NIE";
                return 0;
            }
        }
        else if(lista[i] < lista[i-1]) {
            if(!rosnie) {
                continue;
            }
            else {
                rosnie = 0;
                continue;
            }
        }
        else {
            cout << "NIE";
            return 0;
        }
    }
    cout << "TAK";
    return 0;
    
}