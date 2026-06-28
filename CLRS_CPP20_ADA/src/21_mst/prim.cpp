// Prim's MST — Construye el árbol mínimo de expansión creciendo un árbol desde un vértice usando cola de prioridad.
// Complejidad: O(E log V) — con cola de prioridad binaria sobre lista de adyacencia.
#include <bits/stdc++.h>
using namespace std;

int prim(const vector<vector<pair<int,int>>>& g, int n, int start) {
    int cost = 0;
    vector<int> vis(n);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
    pq.push({0, start});
    while (!pq.empty()) {
        auto [w, u] = pq.top();
        pq.pop();
        if (vis[u]) continue;
        vis[u] = 1;
        cost += w;
        for (auto [v, c] : g[u]) {
            if (!vis[v]) pq.push({c, v});
        }
    }
    return cost;
}

int main() {
    int V = 5;
    vector<vector<pair<int,int>>> adj(V);
    adj[0].push_back({1,2}); adj[1].push_back({0,2});
    adj[0].push_back({3,6}); adj[3].push_back({0,6});
    adj[1].push_back({2,3}); adj[2].push_back({1,3});
    adj[1].push_back({3,8}); adj[3].push_back({1,8});
    adj[2].push_back({4,5}); adj[4].push_back({2,5});
    int start = 0;
    cout << "Costo MST (Prim): " << prim(adj, V, start) << "\n";
}
