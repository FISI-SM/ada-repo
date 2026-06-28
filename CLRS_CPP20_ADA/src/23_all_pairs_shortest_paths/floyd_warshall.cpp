// Floyd-Warshall — Calcula todos los caminos mínimos entre pares de vértices con DP de triple bucle.
// Complejidad: O(V³) — triple bucle sobre todos los vértices; O(V²) espacio.
#include <bits/stdc++.h>
using namespace std;

void floyd_warshall(vector<vector<int>>& dist, int V) {
    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] < 1e9 && dist[k][j] < 1e9) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}

int main() {
    const int INF = 1e9;
    int V = 4;
    vector<vector<int>> dist = {{0,3,INF,7},{8,0,2,INF},{5,INF,0,1},{2,INF,INF,0}};
    floyd_warshall(dist, V);
    for (int i = 0; i < V; i++) { for (int j = 0; j < V; j++) { if (dist[i][j]==INF) cout << "INF "; else cout << dist[i][j] << " "; } cout << "\n"; }
}
