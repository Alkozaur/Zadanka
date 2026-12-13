#include<bits/stdc++.h>

using namespace std;

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    
	int n, a, b, maxi;
	cin >> n;
	vector<int> reszty;
	for(int l = 0; l < n; ++l) {
		cin >> a >> b;
		reszty.clear();
		reszty.resize(a*b + 510, 0);
		reszty[0] = 1;
		for(int i = a; i <= a * b + 500; ++i) {
			if(reszty[i-a]) {
				reszty[i] = 1;
			}
		}
		for(int i = b; i <= a * b + 500; ++i) {
			if(reszty[i-b]) {
				reszty[i] = 1;
			}
		}
		maxi = -1;
		for(int i = 0; i < (a * b) + 500; ++i) {
			if(!reszty[i]) {
				maxi = i;
			}
		}
		if(maxi > a * b) {
			cout << "-1" << '\n';

		}
		else {
			cout << maxi << '\n';
		}
	}
}