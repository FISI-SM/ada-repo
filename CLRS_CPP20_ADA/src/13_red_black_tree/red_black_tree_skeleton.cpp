// Red-Black Tree (Skeleton) — Esqueleto educativo de árbol rojo-negro usando std::set como respaldo; O(log n) garantizado.
// Complejidad: O(log n) — garantía de altura balanceada por propiedades del árbol RB.
#include <bits/stdc++.h>
using namespace std;

// Esqueleto educativo: para producción, preferir std::map/std::set.
struct RBTree {
    set<int> data;

    void insert(int x) {
        data.insert(x);
    }

    bool contains(int x) const {
        return data.count(x);
    }

    void remove(int x) {
        data.erase(x);
    }
};

int main() {
    RBTree tree;
    vector<int> keys = {7, 3, 18, 10, 22, 8, 11, 26};
    for (int k : keys) tree.insert(k);
    cout << "Contiene 10: " << (tree.contains(10) ? "si" : "no") << "\n";
    tree.remove(10);
    cout << "Contiene 10 tras borrar: " << (tree.contains(10) ? "si" : "no") << "\n";
}
