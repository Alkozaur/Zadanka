#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, a, b, aktual, kolejka, x, y;
    cin >> n >> m;
    vector<vector<int>> graf(n+1);
    vector<int> skrajne;
    for(int i = 0; i < m; ++i) {
        cin >> a >> b;
        graf[a].push_back(b);
        graf[b].push_back(a);
    }
    for(int i = 1; i <= n; ++i) {
        if(graf[i].size() == 1) {
            skrajne.push_back(i);
        }
        else if(graf[i].size() != 3) {
            cout << "NIE";
            return 0;
        }
    }
    a = skrajne[0];
    aktual = graf[skrajne[0]][0];

    if(graf[aktual][0] == skrajne[0]) {
        kolejka = graf[aktual][2];
        aktual = graf[aktual][1];
    }
    else if(graf[aktual][1] == skrajne[0]) {
        kolejka = graf[aktual][2];
        aktual = graf[aktual][0];
    }
    else {
        kolejka = graf[aktual][0];
        aktual = graf[aktual][1];
    }
    
    if(find(skrajne.begin(),skrajne.end(),graf[aktual][0]) != skrajne.end()) {
        b = graf[aktual][0];
    }
    else if(find(skrajne.begin(),skrajne.end(),graf[aktual][1]) != skrajne.end()) {
        b = graf[aktual][1];
    }
    else if(find(skrajne.begin(),skrajne.end(),graf[aktual][2]) != skrajne.end()){
        b = graf[aktual][1];
    }
    else {
        aktual = graf[aktual][1];
        if(find(skrajne.begin(),skrajne.end(),graf[aktual][0]) != skrajne.end()) {
            b = graf[aktual][0];
        }
        else if(find(skrajne.begin(),skrajne.end(),graf[aktual][1]) != skrajne.end()) {
            b = graf[aktual][1];
        }
        else if(find(skrajne.begin(),skrajne.end(),graf[aktual][2]) != skrajne.end()){
            b = graf[aktual][1];
        }
        else {
            cout << "NIE";
            return 0;
        }
    }
    cout << "TAK\n";
    return 0;
    cout << a << ' ' << b << '\n';
    x = a;
    y = b;
    a = graf[a][0];
    b = graf[b][0];

    cout << a << ' ' << b << '\n';
    
    



    

    
}