// Dijkstra's Algorithm — Caminos mínimos desde una fuente en grafos con pesos no negativos usando cola de prioridad.
// Complejidad: O((V + E) log V) — con heap binario; requiere pesos no negativos.
#include <bits/stdc++.h>
using namespace std;

vector<long long> dijkstra(const vector<vector<pair<int,int>>>& adj, int V, int source) {
    const long long INF = 4e18;
    vector<long long> dist(V, INF);
    priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;

    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
        auto [du, u] = pq.top();
        pq.pop();

        if (du != dist[u]) continue;

        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

int main() {
    int V = 5;
    vector<vector<pair<int,int>>> adj(V);
    adj[0].push_back({1,10}); adj[1].push_back({0,10});
    adj[0].push_back({2,3});  adj[2].push_back({0,3});
    adj[1].push_back({2,1});  adj[2].push_back({1,1});
    adj[1].push_back({3,2});  adj[3].push_back({1,2});
    adj[2].push_back({3,8});  adj[3].push_back({2,8});
    adj[3].push_back({4,7});  adj[4].push_back({3,7});
    int source = 0;
    auto dist = dijkstra(adj, V, source);
    for (int v = 0; v < V; v++) cout << "dist[" << v << "]=" << dist[v] << "\n";
}
