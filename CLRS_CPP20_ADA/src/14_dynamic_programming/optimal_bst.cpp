// Optimal BST — Construye el BST con costo de búsqueda esperado mínimo dadas probabilidades de claves y raíces.
// Complejidad: O(n³) — triple bucle de DP; O(n²) espacio para las tablas.
#include <bits/stdc++.h>
using namespace std;

pair<vector<vector<double>>, vector<vector<int>>> optimal_bst(const vector<double>& p, const vector<double>& q) {
    int n = p.size() - 1;
    vector e(n + 2, vector<double>(n + 1));
    vector w = e;
    vector root(n + 1, vector<int>(n + 1));

    for (int i = 1; i <= n + 1; i++) {
        e[i][i - 1] = w[i][i - 1] = q[i - 1];
    }

    for (int l = 1; l <= n; l++) {
        for (int i = 1; i <= n - l + 1; i++) {
            int j = i + l - 1;
            e[i][j] = 1e18;
            w[i][j] = w[i][j - 1] + p[j] + q[j];
            for (int r = i; r <= j; r++) {
                double t = e[i][r - 1] + e[r + 1][j] + w[i][j];
                if (t < e[i][j]) {
                    e[i][j] = t;
                    root[i][j] = r;
                }
            }
        }
    }

    return {e, root};
}

int main() {
    vector<double> p = {0, 0.15, 0.10, 0.05, 0.10, 0.20};
    vector<double> q = {0.05, 0.10, 0.05, 0.05, 0.05, 0.10};
    auto [e, root] = optimal_bst(p, q);
    cout << "Costo esperado optimo: " << e[1][5] << "\n";
}
