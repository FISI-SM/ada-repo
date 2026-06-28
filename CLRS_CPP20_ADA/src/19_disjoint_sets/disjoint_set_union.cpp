// Disjoint Set Union (Union-Find) — Estructura de conjuntos disjuntos con unión por rango y compresión de caminos.
// Complejidad: O(α(n)) por operación — α es la función inversa de Ackermann, prácticamente O(1).
#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p, r;

    DSU(int n) : p(n), r(n) {
        iota(p.begin(), p.end(), 0);
    }

    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (r[a] < r[b]) swap(a, b);
        p[b] = a;
        if (r[a] == r[b]) r[a]++;
        return true;
    }

    bool same(int a, int b) {
        return find(a) == find(b);
    }
};

int main() {
    int n = 6;
    DSU dsu(n);
    dsu.unite(0, 1);
    dsu.unite(1, 2);
    dsu.unite(3, 4);
    cout << "¿0 y 2 conectados? " << (dsu.same(0, 2) ? "si" : "no") << "\n";
    cout << "¿0 y 3 conectados? " << (dsu.same(0, 3) ? "si" : "no") << "\n";
}
