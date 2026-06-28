// Hopcroft-Karp (Bipartite Matching) — Encuentra el emparejamiento máximo en un grafo bipartito usando BFS+DFS para caminos aumentantes.
// Complejidad: O(E√V) — O(√V) fases, cada una O(E) con BFS+DFS.
#include <bits/stdc++.h>
using namespace std;

struct HopcroftKarp {
    int n, m;
    vector<vector<int>> g;
    vector<int> pu, pv, dist;

    HopcroftKarp(int n, int m)
        : n(n), m(m), g(n), pu(n, -1), pv(m, -1), dist(n) {}

    void add_edge(int u, int v) {
        g[u].push_back(v);
    }

    bool bfs() {
        queue<int> q;
        bool ok = false;
        for (int u = 0; u < n; u++) {
            if (pu[u] == -1) {
                dist[u] = 0;
                q.push(u);
            } else {
                dist[u] = -1;
            }
        }
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : g[u]) {
                int u2 = pv[v];
                if (u2 == -1) {
                    ok = true;
                } else if (dist[u2] == -1) {
                    dist[u2] = dist[u] + 1;
                    q.push(u2);
                }
            }
        }
        return ok;
    }

    bool dfs(int u) {
        for (int v : g[u]) {
            int u2 = pv[v];
            if (u2 == -1 || (dist[u2] == dist[u] + 1 && dfs(u2))) {
                pu[u] = v;
                pv[v] = u;
                return true;
            }
        }
        dist[u] = -1;
        return false;
    }

    int max_matching() {
        int ans = 0;
        while (bfs())
            for (int u = 0; u < n; u++)
                if (pu[u] == -1 && dfs(u))
                    ans++;
        return ans;
    }
};

int main() {
    int L = 3, R = 3;
    HopcroftKarp hk(L, R);
    hk.add_edge(0,0); hk.add_edge(0,1);
    hk.add_edge(1,1); hk.add_edge(1,2);
    hk.add_edge(2,0); hk.add_edge(2,2);
    cout << "Emparejamiento maximo: " << hk.max_matching() << "\n";
}
