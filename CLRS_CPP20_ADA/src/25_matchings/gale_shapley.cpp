// Gale-Shapley (Stable Matching) — Calcula un emparejamiento estable entre dos grupos usando propuestas iterativas.
// Complejidad: O(n²) — cada proponente hace a lo sumo n propuestas en total.
#include <bits/stdc++.h>
using namespace std;

vector<int> gale_shapley(const vector<vector<int>>& men_pref,
                         const vector<vector<int>>& women_pref,
                         int n) {
    vector<vector<int>> rank(n, vector<int>(n));
    for (int w = 0; w < n; w++)
        for (int i = 0; i < n; i++)
            rank[w][women_pref[w][i]] = i;

    vector<int> wife(n, -1), husband(n, -1), next_prop(n, 0);
    queue<int> free_men;
    for (int m = 0; m < n; m++)
        free_men.push(m);

    while (!free_men.empty()) {
        int m = free_men.front();
        free_men.pop();
        int w = men_pref[m][next_prop[m]++];
        if (husband[w] == -1) {
            husband[w] = m;
            wife[m] = w;
        } else if (rank[w][m] < rank[w][husband[w]]) {
            free_men.push(husband[w]);
            wife[husband[w]] = -1;
            husband[w] = m;
            wife[m] = w;
        } else {
            free_men.push(m);
        }
    }

    return wife;
}

int main() {
    int n = 3;
    vector<vector<int>> men_pref   = {{0,1,2},{0,2,1},{0,1,2}};
    vector<vector<int>> women_pref = {{1,0,2},{0,2,1},{0,1,2}};
    vector<int> match = gale_shapley(men_pref, women_pref, n);
    for (int m = 0; m < n; m++) cout << "hombre " << m << " -> mujer " << match[m] << "\n";
}
