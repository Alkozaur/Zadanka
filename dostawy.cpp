#include <bits/stdc++.h>
#include <string>

using namespace std;

int main() {
    int n, q, licznik = 0, frei = 0, last = -1, a, b, koszt;
    string input;
    cin >> n >> q;
    vector<string> plansza, plansza2;
    vector<pair<int, int>> now, now2;
    map<int, int> odl;
    string filler(n+2, '$');
    multiset<int> platne, wolne, forty;
    multiset<pair<int, int>> ekstra;
    plansza.push_back(filler);

    for(int i = 1; i <= n; ++i) {
        cin >> input;
        plansza.push_back('$' + input + '$');
    }
    plansza.push_back(filler);
    plansza2 = plansza;

    now.push_back({1, 1});
    while(!now.empty()) {
        ++licznik;
        now2 = now;
        now.clear();

        for(int i = 0; i < now2.size(); ++i) {
            if(plansza[now2[i].first+1][now2[i].second] == 'F' || plansza[now2[i].first+1][now2[i].second] == '.') {
                if(plansza[now2[i].first+1][now2[i].second] == 'F') {
                    ++odl[licznik];
                }
                plansza[now2[i].first+1][now2[i].second] = licznik;
                now.push_back({now2[i].first+1, now2[i].second});
            }

            if(plansza[now2[i].first-1][now2[i].second] == 'F' || plansza[now2[i].first-1][now2[i].second] == '.') {
                if(plansza[now2[i].first-1][now2[i].second] == 'F') {
                    ++odl[licznik];
                }
                plansza[now2[i].first-1][now2[i].second] = licznik;
                now.push_back({now2[i].first-1, now2[i].second});
            }

            if(plansza[now2[i].first][now2[i].second+1] == 'F' || plansza[now2[i].first][now2[i].second+1] == '.') {
                if(plansza[now2[i].first][now2[i].second+1] == 'F') {
                    ++odl[licznik];
                }
                plansza[now2[i].first][now2[i].second+1] = licznik;
                now.push_back({now2[i].first, now2[i].second+1});
            }

            if(plansza[now2[i].first][now2[i].second-1] == 'F' || plansza[now2[i].first][now2[i].second-1] == '.') {
                if(plansza[now2[i].first][now2[i].second-1] == 'F') {
                    ++odl[licznik];
                }
                plansza[now2[i].first][now2[i].second-1] = licznik;
                now.push_back({now2[i].first, now2[i].second-1});
            }
        }
        
    }

    for(int i = n*n+2; i > 0; --i) {
        if(odl[i] > 0) {
            forty.insert(i);
        }

        if(last != -1 && odl[i] == 0) {
            wolne.insert(i);
        }
        else if(last == -1 && odl[i] > 0) {
            last = i;
        }
        while(odl[i] > 1) {
            if(!wolne.empty()) {
                if(*wolne.rbegin() > i) {
                    ekstra.insert({i, *wolne.rbegin()});
                    --odl[i];
                    wolne.erase(wolne.lower_bound(i));
                }
                else {
                    platne.insert(i);
                    --odl[i];
                }
            }
            else {
                    platne.insert(i);
                    --odl[i];
                }
        }

    }
    
    cout << last + platne.size() << '\n'; 
    for(int i = 0; i < q; ++i) {
        cin >> a >> b;
        koszt = plansza[a][b];
        if(plansza2[a][b] == 'F') {
            forty.erase(koszt);
            last = *forty.rbegin();

            plansza2[a][b] = '.';
            auto it = platne.find(koszt);
            if(it != platne.end()) {
                platne.erase(it);
                cout << last + platne.size() << '\n'; 
                continue;
            }
            auto it2 = ekstra.find({koszt, 1});
            if(it2 != ekstra.end()) {
                wolne.insert((*it2).second);
                ekstra.erase(it2);
                cout << last + platne.size() << '\n'; 
                continue;
            }
            --odl[koszt];
            cout << last + platne.size() << '\n'; 

        }
        else {
            forty.insert(koszt);
            last = *forty.rbegin();

            if(odl[koszt] == 0) {
                ++odl[koszt];
                wolne.erase(koszt);
                cout << last + platne.size() << '\n'; 
                continue;
            }
            
            if(*wolne.rbegin() >= koszt) {
                auto it = wolne.lower_bound(koszt);
                ekstra.insert({koszt, *it});
                wolne.erase(it);
                cout << last + platne.size() << '\n'; 
                continue;
            }
            platne.insert(koszt);
            cout << last + platne.size() << '\n'; 

        }

    }
    
}