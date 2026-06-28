// Dynamic Table — Tabla dinámica que dobla su tamaño al llenarse y lo reduce al cuarto; costo amortizado O(1).
// Complejidad: O(1) amortizado por inserción — O(n) en el peor caso individual al redimensionar.
#include <bits/stdc++.h>
using namespace std;

struct DynamicTable {
    vector<int> a;
    int size = 0;
    int capacity = 0;

    void insert(int x) {
        if (size == (int)a.size()) {
            int new_cap = max(1, 2 * size);
            a.resize(new_cap);
            capacity = new_cap;
        }
        a[size++] = x;
    }

    void remove_last() {
        if (size == 0) return;
        size--;
        if (size > 0 && size == (int)a.size() / 4) {
            a.resize(a.size() / 2);
            capacity = (int)a.size();
        }
    }
};

int main() {
    DynamicTable dt;
    int num_inserts = 10;
    for (int i = 1; i <= num_inserts; i++) dt.insert(i);
    cout << "Tamanio logico: " << dt.size << "\n";
    cout << "Capacidad: " << dt.capacity << "\n";
}
