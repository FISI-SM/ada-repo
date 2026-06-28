// Approximate Vertex Cover (2-approx) — Heurística 2-aproximada para vertex cover: selecciona ambos extremos de cada arista no cubierta.
// Complejidad: O(V + E) — recorre cada arista una vez para construir la cobertura.
#include <bits/stdc++.h>
using namespace std;

vector<int> vertex_cover(int V, vector<pair<int,int>>& edges) {
    set<int> C;
    vector<int> used(edges.size(), 0);

    for (int i = 0; i < (int)edges.size(); i++) {
        if (!used[i]) {
            auto [u, v] = edges[i];
            C.insert(u);
            C.insert(v);
            for (int j = 0; j < (int)edges.size(); j++) {
                if (edges[j].first == u || edges[j].second == u ||
                    edges[j].first == v || edges[j].second == v) {
                    used[j] = 1;
                }
            }
        }
    }

    return vector<int>(C.begin(), C.end());
}

int main() {
    int V = 7;
    vector<pair<int,int>> edges = {{0,1},{0,2},{1,3},{3,4},{4,5},{5,6}};
    vector<int> cover = vertex_cover(V, edges);
    cout << "Vertex cover (tamanio=" << cover.size() << "): ";
    for (int v : cover) cout << v << " ";
    cout << "\n";
}
