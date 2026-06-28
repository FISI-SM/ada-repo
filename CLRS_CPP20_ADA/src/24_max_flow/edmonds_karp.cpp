// Edmonds-Karp (Max Flow) — Implementa Ford-Fulkerson con BFS para encontrar caminos aumentantes; flujo máximo.
// Complejidad: O(VE²) — número de iteraciones acotado por O(VE) con BFS.
#include <bits/stdc++.h>
using namespace std;

struct MaxFlow {
    int n;
    vector<vector<int>> cap, adj;

    MaxFlow(int n) : n(n), cap(n, vector<int>(n)), adj(n) {}

    void add_edge(int u, int v, int c) {
        adj[u].push_back(v);
        adj[v].push_back(u);
        cap[u][v] += c;
    }

    int max_flow(int s, int t) {
        int f = 0;
        while (true) {
            vector<int> p(n, -1);
            queue<pair<int, int>> q;
            q.push({s, INT_MAX});
            p[s] = -2;
            int add = 0;
            while (!q.empty()) {
                auto [u, fl] = q.front();
                q.pop();
                for (int v : adj[u]) {
                    if (p[v] == -1 && cap[u][v] > 0) {
                        p[v] = u;
                        int nf = min(fl, cap[u][v]);
                        if (v == t) {
                            add = nf;
                            break;
                        }
                        q.push({v, nf});
                    }
                }
                if (add) break;
            }
            if (!add) break;
            f += add;
            for (int v = t; v != s; v = p[v]) {
                int u = p[v];
                cap[u][v] -= add;
                cap[v][u] += add;
            }
        }
        return f;
    }
};

int main() {
    int V = 6;
    MaxFlow mf(V);
    mf.add_edge(0,1,16); mf.add_edge(0,2,13);
    mf.add_edge(1,2,10); mf.add_edge(1,3,12);
    mf.add_edge(2,1,4);  mf.add_edge(2,4,14);
    mf.add_edge(3,2,9);  mf.add_edge(3,5,20);
    mf.add_edge(4,3,7);  mf.add_edge(4,5,4);
    int source = 0, sink = 5;
    cout << "Flujo maximo: " << mf.max_flow(source, sink) << "\n";
}
