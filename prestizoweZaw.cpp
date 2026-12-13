//Prestiżowe zawody, XVII OIJ, I etap, 0 -> 100 punktów, 28.11
#include <bits/stdc++.h>

using namespace std;

int main() {
    string napis;
    cin >> napis;
    bool ioi = false;
    
    sort(napis.begin(),napis.end());
    napis = napis;

    if(binary_search(napis.begin(),napis.end(),'O')) {
        napis[lower_bound(napis.begin(),napis.end(),'O') - napis.begin()] = '@';
        sort(napis.begin(),napis.end());
        if(binary_search(napis.begin(),napis.end(),'I')) {
            napis[lower_bound(napis.begin(),napis.end(),'I')  - napis.begin()] = '@';
            sort(napis.begin(),napis.end());
            if(binary_search(napis.begin(),napis.end(),'I')) {
                ioi = true;
            }
            if(binary_search(napis.begin(),napis.end(),'J')) {
                napis[lower_bound(napis.begin(),napis.end(),'J') - napis.begin()] = '@';
                sort(napis.begin(),napis.end());
                cout << 'T';
                if(binary_search(napis.begin(),napis.end(),'E')) {
                    cout << 'T';
                }
                else {
                    cout << 'N';
                }
            }
            else {
                cout << "NN";
            }
        }
        else {
            cout << "NNN";
            return 0;
        }

    }
    else {
        cout << "NNN";
        return 0;
    }

    if(ioi) {
        cout << 'T';
    }
    else {
        cout << 'N';
    }
}