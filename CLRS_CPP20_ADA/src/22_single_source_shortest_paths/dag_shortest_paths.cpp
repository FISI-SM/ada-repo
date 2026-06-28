// DAG Shortest Paths — Caminos mínimos en DAGs recorriendo vértices en orden topológico; admite pesos negativos.
// Complejidad: O(V + E) — una pasada lineal sobre el grafo ordenado topológicamente.
#include <bits/stdc++.h>
using namespace std;

void topo_sort(int u, const vector<vector<pair<int,int>>>& adj, vector<bool>& visited, vector<int>& order) {
    visited[u] = true;
    for (auto [v, w] : adj[u]) {
        if (!visited[v]) {
            topo_sort(v, adj, visited, order);
        }
    }
    order.push_back(u);
}

vector<long long> dag_shortest(const vector<vector<pair<int,int>>>& adj, int V, int source) {
    const long long INF = 1e18;
    vector<bool> visited(V, false);
    vector<int> order;

    for (int u = 0; u < V; u++) {
        if (!visited[u]) {
            topo_sort(u, adj, visited, order);
        }
    }
    reverse(order.begin(), order.end());

    vector<long long> dist(V, INF);
    dist[source] = 0;

    for (int u : order) {
        if (dist[u] < INF) {
            for (auto [v, w] : adj[u]) {
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                }
            }
        }
    }

    return dist;
}

int main() {
    int V = 6;
    vector<vector<pair<int,int>>> adj(V);
    adj[0].push_back({1,5}); adj[0].push_back({2,3});
    adj[1].push_back({3,6}); adj[1].push_back({2,2});
    adj[2].push_back({4,4}); adj[2].push_back({5,2}); adj[2].push_back({3,7});
    adj[3].push_back({4,-1}); adj[3].push_back({5,1});
    adj[4].push_back({5,-2});
    int source = 1;
    auto dist = dag_shortest(adj, V, source);
    for (int v = 0; v < V; v++) cout << "dist[" << v << "]=" << dist[v] << "\n";
}
