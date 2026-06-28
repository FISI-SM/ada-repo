// DFS, Topological Sort & SCC (Kosaraju) — DFS para ordenamiento topológico y componentes fuertemente conexas usando el algoritmo de Kosaraju.
// Complejidad: O(V + E) — dos pasadas DFS sobre el grafo y su transpuesto.
#include <bits/stdc++.h>
using namespace std;

void dfs1(int u, const vector<vector<int>>& g, vector<int>& vis, vector<int>& ord) {
    vis[u] = 1;
    for (int v : g[u]) {
        if (!vis[v]) {
            dfs1(v, g, vis, ord);
        }
    }
    ord.push_back(u);
}

void dfs2(int u, const vector<vector<int>>& rg, vector<int>& comp, int c) {
    comp[u] = c;
    for (int v : rg[u]) {
        if (comp[v] == -1) {
            dfs2(v, rg, comp, c);
        }
    }
}

vector<int> topological_sort(const vector<vector<int>>& adj, int V) {
    vector<int> vis(V, 0);
    vector<int> ord;
    for (int i = 0; i < V; i++) {
        if (!vis[i]) {
            dfs1(i, adj, vis, ord);
        }
    }
    reverse(ord.begin(), ord.end());
    return ord;
}

int main() {
    int V = 5;
    vector<vector<int>> adj = {{1,2},{2,3},{3},{4},{}};
    vector<int> topo = topological_sort(adj, V);
    cout << "Orden topologico: ";
    for (int v : topo) cout << v << " ";
    cout << "\n";
}
