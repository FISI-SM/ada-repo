// Open Addressing (Linear Probing) — Tabla hash con direccionamiento abierto: colisiones se resuelven buscando la siguiente celda libre.
// Complejidad: O(1) promedio; O(n) peor caso con alta carga o clustering primario.
#include <bits/stdc++.h>
using namespace std;

struct OpenHashTable {
    const int EMPTY = INT_MIN;
    const int DEL = INT_MAX;
    vector<int> t;

    OpenHashTable(int m) : t(m, INT_MIN) {}

    int probe(int k, int i) {
        return (k + i) % (int)t.size();
    }

    bool insert(int k) {
        for (int i = 0; i < (int)t.size(); i++) {
            int j = probe(k, i);
            if (t[j] == EMPTY || t[j] == DEL) {
                t[j] = k;
                return true;
            }
        }
        return false;
    }

    bool search(int k) {
        for (int i = 0; i < (int)t.size(); i++) {
            int j = probe(k, i);
            if (t[j] == EMPTY) return false;
            if (t[j] == k) return true;
        }
        return false;
    }

    void erase(int k) {
        for (int i = 0; i < (int)t.size(); i++) {
            int j = probe(k, i);
            if (t[j] == EMPTY) return;
            if (t[j] == k) {
                t[j] = DEL;
                return;
            }
        }
    }
};

int main() {
    OpenHashTable ht(11);
    ht.insert(10);
    ht.insert(22);
    ht.insert(31);
    cout << "Buscar 22: " << (ht.search(22) ? "encontrado" : "no encontrado") << "\n";
    ht.erase(22);
    cout << "Buscar 22 tras borrar: " << (ht.search(22) ? "encontrado" : "no encontrado") << "\n";
}
