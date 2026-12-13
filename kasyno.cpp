#include<bits/stdc++.h>
#include "kaslib.h"

using namespace std;

long long znajdz_wiecej(long long y) {
    vector<long long> sito(y*y);
    long long now = -3;
    if(y*y <= DajN()) {
        now = Pytaj(y*y);
    }
    if(now > y) {
        return now;
    }

    
    return -1;
}

bool rozwiaz() {
    long long y, NEWy = -3;
    if(Pytaj(3) != 1) {
        y = 3;
    }
    else if(Pytaj(2) != 1) {
        y = 2;
    }
    else {
        Szturchnij();
        return 0;
    }

    while(NEWy != -1 && NEWy != -2) {
        znajdz_wiecej(y);
    }


    return 0;
}

int main() {
    long long licznik;
    while(true) {
        if(rozwiaz()) {
            ++licznik;
        }
    }

}
