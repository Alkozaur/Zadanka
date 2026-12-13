#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);
    long long suma = 0;
    int n, input, q, input2;
    std::cin >> n;
    std::vector<long long> sumy(n+1);
    sumy[0] = 0;
    for(int i = 1; i <= n; ++i) {
        std::cin >> input;
        suma += input;
        sumy[i] = suma;
    }
    std::cin >> q;
    for(int i = 0; i < q; ++i) {
        std::cin >> input >> input2;
        std::cout << sumy[input2] - sumy[input-1] << '\n';
    }
}