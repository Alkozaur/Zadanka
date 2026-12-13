//Liczby slownie, XV OIJ, część I, tura ukryta, trzeba dopisać sprawdzanie legalności, żeby było na 100 punktów, 81 punktów, 24.11

#include <bits/stdc++.h>

using namespace std;


int main() {
    int jednosc = 0, kilkanascie = 0, dziesiec = 0, sto = 0, ans = 0;
    string last = ":-,.]";
    vector<string>slowa;
    bool mld = 0, mln = 0, tys = 0, setka = 0, dycha = 0, nascie = 0, kilka = 0;

    string ciag, slowo = "";

    getline(cin, ciag);

    for(char i : ciag) {
        if(i != ' ') {
            slowo += i;
        }
        else {
            slowa.push_back(slowo);
            slowo = "";
        }
    }
    if (slowo.size() != 0) {
        slowa.push_back(slowo);
    }

    for(int i = 0; i < slowa.size(); ++i) {
        if(last[0] == last[1]) {
            cout << "NIE";
            return 0;
        }
        

        if(slowa[i] == "milion" || slowa[i] == "miliony" || slowa[i] == "milionow" ) {
            ans += 1000000 * (sto + dziesiec + kilkanascie + jednosc);
            kilkanascie = 0;
            jednosc = 0;
            sto = 0;
            dziesiec = 0;
            last[1] = last[0];
            last[0] = 'M';
        }
        else if(slowa[i] == "miliard") {
            if(slowa.size() > 2) {
                cout << "NIE";
                return 0;
            }
            else {
                cout << 1000000000;
                return 0;
            }
        }
        else if(slowa[i] == "tysiac" || slowa[i] == "tysiecy" || slowa[i] == "tysiace") {
            ans += 1000 * (sto + dziesiec + kilkanascie + jednosc);
            kilkanascie = 0;
            jednosc = 0;
            sto = 0;
            dziesiec = 0;
            last[1] = last[0];
            last[0] = 'T';
        }



        else if(slowa[i] == "dziesiec") {
            last[1] = last[0];
            last[0] = 'D';
            kilkanascie = 10;
        }
        else if(slowa[i] == "jedenascie") {
            kilkanascie = 11;
        }
        else if(slowa[i] == "dwanascie") {
            kilkanascie = 12;
        }
        else if(slowa[i] == "trzynascie") {
            kilkanascie = 13;
        }
        else if(slowa[i] == "czternascie") {
            kilkanascie = 14;
        }
        else if(slowa[i] == "pietnascie") {
            kilkanascie = 15;
        }
        else if(slowa[i] == "szesnascie") {
            kilkanascie = 16;
        }
        else if(slowa[i] == "siedemnascie") {
            kilkanascie = 17;
        }
        else if(slowa[i] == "osiemnascie") {
            kilkanascie = 18;
        }
        else if(slowa[i] == "dziewietnascie") {
            kilkanascie = 19;
        }

        else if(slowa[i] == "jeden") {
            jednosc = 1;
        }
        else if(slowa[i] == "dwa") {
            jednosc = 2;
        }
        else if(slowa[i] == "trzy") {
            jednosc = 3;
        }
        else if(slowa[i] == "cztery") {
            jednosc = 4;
        }
        else if(slowa[i] == "piec") {
            jednosc = 5;
        }
        else if(slowa[i] == "szesc") {
            jednosc = 6;
        }
        else if(slowa[i] == "siedem") {
            jednosc = 7;
        }
        else if(slowa[i] == "osiem") {
            jednosc = 8;
        }
        else if(slowa[i] == "dziewiec") {
            jednosc = 9;
        }


        else if(slowa[i] == "dwadziescia") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 20;
        }
        else if(slowa[i] == "trzydziesci") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 30;
        }
        else if(slowa[i] == "czterdziesci") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 40;
        }
        else if(slowa[i] == "piecdziesiat") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 50;
        }
        else if(slowa[i] == "szescdziesiat") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 60;
        }
        else if(slowa[i] == "siedemdziesiat") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 70;
        }
        else if(slowa[i] == "osiemdziesiat") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 80;
        }
        else if(slowa[i] == "dziewiecdziesiat") {
            last[1] = last[0];
            last[0] = 'D';
            dziesiec = 90;
        }


        else if(slowa[i] == "sto") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 100;
        }
        else if(slowa[i] == "dwiescie") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 200;
        }
        else if(slowa[i] == "trzysta") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 300;
        }
        else if(slowa[i] == "czterysta") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 400;
        }
        else if(slowa[i] == "piecset") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 500;
        }
        else if(slowa[i] == "szescset") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 600;
        }
        else if(slowa[i] == "siedemset") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 700;
        }
        else if(slowa[i] == "osiemset") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 800;
        }

        else if(slowa[i] == "dziewiecset") {
            last[1] = last[0];
            last[0] = 'S';
            sto = 900;
        }
        else {
            cout << "NIE";
            return 0;
        }


    }
    ans += sto;
    ans += dziesiec;
    ans += kilkanascie;
    ans += jednosc;
    cout << ans;


}