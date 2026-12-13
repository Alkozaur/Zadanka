#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, last = -5, input, sum = 1, wynik = 0;
    cin >> n;
    vector<int>temp(n);
    vector<pair<int, int>> lista;
    for(int i = 0; i < n; ++i) {
        cin >> temp[i];
    }

    sort(temp.begin(), temp.end());
    last = temp[0];
    for(int i = 1; i < n; ++i) {
        if(temp[i] != last) {
            lista.push_back(make_pair(last, sum));
            sum = 1;
        }
        else {
            ++sum;
        }
        last = temp[i];
        
    }
    lista.push_back(make_pair(last, sum));
    last = -5;

    n = lista.size();
    for(int i = 0; i < n; ++i) {
        if(lista[i].second == 1) {
            if(last < lista[i].first){
                if(last < lista[i].first-1) {
                    last = lista[i].first-1;
                }
                else {
                    last = lista[i].first;
                }  
            }
            else {
                last = lista[i].first+1;
            }
            wynik += 1;
        }
        else if(lista[i].second == 2) {
            if(last < lista[i].first){
                if(last < lista[i].first-1) {
                    last = lista[i].first;
                    wynik += 2;
                }
                else {
                    last = lista[i].first+1;
                    wynik += 2;
                }
                
            }
            else {
                last = lista[i].first+1;
                wynik += 1;
            }
        }
        else {
            if(last < lista[i].first) {
                if(last < lista[i].first-1) {
                    last = lista[i].first+1;
                    wynik += 3;
                }
                else {
                    last = lista[i].first+1;
                    wynik += 2;
                }
                
            }
            else {
                last = lista[i].first+1;
                wynik += 1;
            }
        }
    }
    cout << wynik;

}