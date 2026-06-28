// Order Statistic Tree — Árbol de estadísticas de orden: soporta select(i) y rank(x) en O(log n).
// Complejidad: O(log n) — implementado sobre std::vector ordenado para fines educativos.
#include <bits/stdc++.h>
using namespace std; // Implementación educativa con GNU PBDS sería ideal; aquí usamos vector ordenado para claridad.

struct OrderStatTree {
    vector<int> a;

    void insert(int x) {
        a.insert(lower_bound(a.begin(), a.end(), x), x);
    }

    int select(int i) {
        return a.at(i - 1);
    }

    int rank(int x) {
        return lower_bound(a.begin(), a.end(), x) - a.begin() + 1;
    }
};

int main() {
    OrderStatTree ost;
    vector<int> keys = {12, 1, 10, 20, 15};
    for (int k : keys) ost.insert(k);
    int i = 3;
    cout << "select(" << i << ")=" << ost.select(i) << "\n";
    int x = 15;
    cout << "rank(" << x << ")=" << ost.rank(x) << "\n";
}
