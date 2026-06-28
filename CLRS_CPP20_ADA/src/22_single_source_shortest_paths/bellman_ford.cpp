// Bellman-Ford — Calcula distancias mínimas desde una fuente; detecta ciclos de peso negativo.
// Complejidad: O(VE) — relaja todas las aristas V-1 veces.
#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
};

vector<long long> bellman_ford(int n, vector<Edge>& edges, int source) {
    const long long INF = LLONG_MAX / 4;
    vector<long long> dist(n, INF);
    dist[source] = 0;

    for (int i = 1; i < n; i++) {
        for (auto& e : edges) {
            if (dist[e.u] + e.w < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
            }
        }
    }

    for (auto& e : edges) {
        if (dist[e.u] + e.w < dist[e.v]) {
            throw runtime_error("Negative cycle detected");
        }
    }

    return dist;
}

int main() {
    int V = 5;
    vector<Edge> edges = {{0,1,-1},{0,2,4},{1,2,3},{1,3,2},{1,4,2},{3,2,5},{3,1,1},{4,3,-3}};
    int source = 0;
    auto dist = bellman_ford(V, edges, source);
    for (int v = 0; v < V; v++) cout << "dist[" << v << "]=" << dist[v] << "\n";
}
