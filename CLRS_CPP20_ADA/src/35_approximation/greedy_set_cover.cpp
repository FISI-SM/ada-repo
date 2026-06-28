// Greedy Set Cover — Aproxima la cobertura mínima de conjuntos seleccionando siempre el conjunto con más elementos nuevos.
// Complejidad: O(|U|·|F|) — factor de aproximación H(max|S|) ≈ ln(|U|).
#include <bits/stdc++.h>
using namespace std;

vector<int> greedy_set_cover(int U_size, vector<set<int>>& sets) {
    set<int> U;
    for (int i = 1; i <= U_size; i++) {
        U.insert(i);
    }

    vector<int> ans;

    while (!U.empty()) {
        int best = -1, cov = -1;
        for (int i = 0; i < (int)sets.size(); i++) {
            int c = 0;
            for (int x : sets[i]) {
                c += U.count(x);
            }
            if (c > cov) {
                cov = c;
                best = i;
            }
        }
        ans.push_back(best);
        for (int x : sets[best]) {
            U.erase(x);
        }
    }

    return ans;
}

int main() {
    int U_size = 7;
    vector<set<int>> sets = {{1,2,3,4,5},{1,2,6},{3,4,7},{5,6,7}};
    vector<int> cover = greedy_set_cover(U_size, sets);
    cout << "Conjuntos seleccionados: ";
    for (int i : cover) cout << i << " ";
    cout << "\n";
}
