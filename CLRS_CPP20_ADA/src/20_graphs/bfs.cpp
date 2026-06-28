// Breadth-First Search (BFS) — Recorre un grafo nivel a nivel desde un nodo fuente, calculando distancias mínimas.
// Complejidad: O(V + E) — visita cada vértice y arista exactamente una vez.
#include <bits/stdc++.h>
using namespace std;

vector<int> bfs(const vector<vector<int>>& adj, int V, int s) {
    vector<int> d(V, -1);
    queue<int> q;
    d[s] = 0;
    q.push(s);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (d[v] == -1) {
                d[v] = d[u] + 1;
                q.push(v);
            }
        }
    }
    return d;
}

int main() {
    int V = 5;
    vector<vector<int>> adj = {{1,2},{0,3},{0,4},{1},{2}};
    int source = 0;
    vector<int> dist = bfs(adj, V, source);
    for (int v = 0; v < V; v++) cout << "dist[" << v << "]=" << dist[v] << "\n";
}
