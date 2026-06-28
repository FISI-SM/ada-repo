// Hash Table with Chaining — Tabla hash con resolución de colisiones por encadenamiento usando listas enlazadas.
// Complejidad: O(1) promedio para insert/search/erase con factor de carga constante.
#include <bits/stdc++.h>
using namespace std;

struct ChainedHashTable {
    vector<list<int>> t;

    ChainedHashTable(int m) : t(m) {}

    int h(int k) {
        return ((k % (int)t.size()) + (int)t.size()) % (int)t.size();
    }

    void insert(int k) {
        t[h(k)].push_front(k);
    }

    bool search(int k) {
        auto &L = t[h(k)];
        return find(L.begin(), L.end(), k) != L.end();
    }

    void erase(int k) {
        t[h(k)].remove(k);
    }
};

int main() {
    ChainedHashTable ht(7);
    ht.insert(10);
    ht.insert(22);
    ht.insert(31);
    cout << "Buscar 22: " << (ht.search(22) ? "encontrado" : "no encontrado") << "\n";
    ht.erase(22);
    cout << "Buscar 22 tras borrar: " << (ht.search(22) ? "encontrado" : "no encontrado") << "\n";
}
