#include<bits/stdc++.h>

using namespace std;

int main() {
    int n, m, now = 0, maxv = -1, k, start = 0, end, mid, dodaj, last = -2;
    cin >> n >> m;
    end = n+2;
    vector<string> lotnisko(n), lotnisko2(n);
    for(int i = 0; i < n; ++i) {
        cin >> lotnisko[i];
    }
    lotnisko2 = lotnisko;

    if(m == 1) {
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < n; ++j) {
                if(j == 0) {
                    maxv = max(maxv, now);
                    now = 0;
                }

                if(lotnisko[j][i] == '.') {
                    ++now;
                }
                else {
                    maxv = max(maxv, now);
                    now = 0;
                }
            }
        }

        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < n; ++j) {
                if(j == 0) {
                    maxv = max(maxv, now);
                    now = 0;
                }

                if(lotnisko[i][j] == '.') {
                    ++now;
                }
                else {
                    maxv = max(maxv, now);
                    now = 0;
                }
            }
        }
    }
    else {
        while(start != end) {  
            mid = (start+end) / 2;
            if(mid == last) {
                break;
            }
            last = mid;
            k = 0;
            dodaj = 0;
            now = 0;
            

            for(int i = 0; i < n; ++i) {
                for(int j = 0; j < n; ++j) {
                    if(j == 0) now = 0;
                    if(dodaj > 0) {
                        lotnisko[j][i] = '*';
                        --dodaj;
                        continue;
                    }
                    if(lotnisko[j][i] == '.') {
                        ++now;
                        if(now == mid) {
                            dodaj = mid;
                            j -= mid;
                            ++k;
                            now = 0;
                        }
                    }
                    else {   
                        now = 0;
                    }
                }
            }

            now = 0;
            for(int i = 0; i < n; ++i) {
                for(int j = 0; j < n; ++j) {
                    if(j == 0) now = 0;

                    if(dodaj > 0) {
                        lotnisko[i][j] = '*';
                        --dodaj;
                        continue;
                    }

                    if(lotnisko[i][j] == '.') {
                        ++now;
                        if(now == mid) {
                            dodaj = mid;
                            j -= mid;
                            ++k;
                            now = 0;
                        }
                    }
                    else {
                        now = 0;
                    }

                }
            }

            if(k < 2) {
                k = 0;
                for(int i = 0; i < n; ++i) {
                    for(int j = 0; j < n; ++j) {
                        if(j == 0) now = 0;

                        if(dodaj > 0) {
                            lotnisko[i][j] = '*';
                            --dodaj;
                            continue;
                        }

                        if(lotnisko[i][j] == '.') {
                            ++now;
                            if(now == mid) {
                                dodaj = mid;
                                j -= mid;
                                ++k;
                                now = 0;
                            }
                        }
                        else {
                            now = 0;
                        }
                    }
                }

                for(int i = 0; i < n; ++i) {
                    for(int j = 0; j < n; ++j) {
                        if(j == 0) now = 0;

                        if(dodaj > 0) {
                            lotnisko[j][i] = '*';
                            --dodaj;
                            continue;
                        }

                        if(lotnisko[j][i] == '.') {
                            ++now;
                            if(now == mid) {
                                dodaj = mid;
                                j -= mid;
                                ++k;
                                now = 0;
                            }
                        }
                        else {
                            now = 0;
                        }
                    }
                }
            }
            
            if(k < 2) {
                end = mid;
            }
            else {
                start = mid;
            }

            lotnisko = lotnisko2;
        }
        cout << mid;
        return 0;
    }

    cout << maxv;
}