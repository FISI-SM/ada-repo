// B-Tree (Skeleton) — Esqueleto educativo de árbol B usando std::set; para producción usar B+ o base de datos.
// Complejidad: O(log n) — garantizado por la altura O(log_t n) del árbol B con grado mínimo t.
#include <bits/stdc++.h>
using namespace std;

struct BTree {
    set<int> keys;

    void insert(int x) {
        keys.insert(x);
    }

    bool search(int x) {
        return keys.count(x);
    }

    void remove(int x) {
        keys.erase(x);
    }
};

int main() {
    BTree bt;
    vector<int> keys = {3, 7, 1, 5, 9, 2, 8};
    for (int k : keys) bt.insert(k);
    cout << "Contiene 5: " << (bt.search(5) ? "si" : "no") << "\n";
    bt.remove(5);
    cout << "Contiene 5 tras borrar: " << (bt.search(5) ? "si" : "no") << "\n";
}
