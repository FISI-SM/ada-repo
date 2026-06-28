// Kruskal MST — Construye el árbol mínimo de expansión ordenando aristas y uniendo componentes con DSU.
// Complejidad: O(E log E) — dominado por la ordenación de aristas.
#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p, r;

    DSU(int n) : p(n), r(n) {
        iota(p.begin(), p.end(), 0);
    }

    int f(int x) {
        return p[x] == x ? x : p[x] = f(p[x]);
    }

    bool u(int a, int b) {
        a = f(a);
        b = f(b);
        if (a == b) return false;
        if (r[a] < r[b]) swap(a, b);
        p[b] = a;
        if (r[a] == r[b]) r[a]++;
        return true;
    }
};

int kruskal(int V, vector<tuple<int,int,int>>& edges) {
    sort(edges.begin(), edges.end());
    DSU d(V);
    int cost = 0;
    for (auto& [w, u, v] : edges) {
        if (d.u(u, v)) {
            cost += w;
            cout << u << "-" << v << "\n";
        }
    }
    return cost;
}

int main() {
    int V = 4;
    vector<tuple<int,int,int>> edges = {{1,0,1},{3,0,2},{4,1,2},{2,1,3},{5,2,3}}; // {peso, u, v}
    int mst_cost = kruskal(V, edges);
    cout << "Costo MST: " << mst_cost << "\n";
}
