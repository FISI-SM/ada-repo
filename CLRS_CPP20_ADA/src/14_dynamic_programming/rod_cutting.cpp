// Rod Cutting — Maximiza el ingreso al cortar una barra de longitud n usando DP bottom-up.
// Complejidad: O(n²) — dos bucles anidados; O(n) espacio.
#include <bits/stdc++.h>
using namespace std;

int rod_cut(const vector<int>& p, int n) {
    vector<int> r(n + 1);
    for (int j = 1; j <= n; j++) {
        int q = INT_MIN;
        for (int i = 1; i <= j; i++) {
            q = max(q, p[i] + r[j - i]);
        }
        r[j] = q;
    }
    return r[n];
}

int main() {
    vector<int> prices = {0, 1, 5, 8, 9, 10, 17, 17, 20};
    int rod_length = 8;
    cout << "Ingreso maximo para n=" << rod_length << ": " << rod_cut(prices, rod_length) << "\n";
}
