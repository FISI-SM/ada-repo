// K-Means Clustering — Agrupa n puntos en k clusters minimizando la distancia intra-cluster iterativamente.
// Complejidad: O(nki) — n puntos, k clusters, i iteraciones hasta convergencia.
#include <bits/stdc++.h>
using namespace std;

vector<int> k_means(vector<double>& data, int k, int max_iters) {
    vector<double> centroids(k);
    for (int i = 0; i < k; i++) {
        centroids[i] = data[i];
    }
    vector<int> labels(data.size());

    for (int it = 0; it < max_iters; it++) {
        for (int i = 0; i < (int)data.size(); i++) {
            int best = 0;
            double best_dist = abs(data[i] - centroids[0]);
            for (int c = 1; c < k; c++) {
                double dist = abs(data[i] - centroids[c]);
                if (dist < best_dist) {
                    best_dist = dist;
                    best = c;
                }
            }
            labels[i] = best;
        }

        for (int c = 0; c < k; c++) {
            double sum = 0;
            double cnt = 0;
            for (int i = 0; i < (int)data.size(); i++) {
                if (labels[i] == c) {
                    sum += data[i];
                    cnt++;
                }
            }
            if (cnt > 0) {
                centroids[c] = sum / cnt;
            }
        }
    }

    return labels;
}

int main() {
    vector<double> data = {1.0, 1.5, 3.0, 5.0, 3.5, 4.5, 3.8};
    int k = 2;
    int max_iters = 100;
    vector<int> labels = k_means(data, k, max_iters);
    for (int i = 0; i < (int)data.size(); i++)
        cout << "punto " << data[i] << " -> cluster " << labels[i] << "\n";
}
