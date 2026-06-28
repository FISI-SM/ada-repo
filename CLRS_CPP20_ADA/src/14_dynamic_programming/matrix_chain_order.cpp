// Matrix Chain Order — Determina la parentización óptima para minimizar multiplicaciones en una cadena de matrices.
// Complejidad: O(n³) — DP con tabla triangular; O(n²) espacio.
#include <bits/stdc++.h>
using namespace std;

pair<vector<vector<long long>>, vector<vector<int>>> matrix_chain_order(const vector<int>& p) {
    int n = p.size() - 1;
    vector m(n, vector<long long>(n));
    vector s(n, vector<int>(n));

    for (int l = 2; l <= n; l++) {
        for (int i = 0; i <= n - l; i++) {
            int j = i + l - 1;
            m[i][j] = LLONG_MAX;
            for (int k = i; k < j; k++) {
                long long q = m[i][k] + m[k + 1][j] + 1LL * p[i] * p[k + 1] * p[j + 1];
                if (q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }

    return {m, s};
}

int main() {
    vector<int> dims = {30, 35, 15, 5, 10, 20, 25};
    auto [m, s] = matrix_chain_order(dims);
    cout << "Costo minimo: " << m[0][dims.size()-2] << "\n";
}
