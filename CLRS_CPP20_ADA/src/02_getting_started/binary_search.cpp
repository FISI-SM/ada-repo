// Binary Search — Busca un elemento en un arreglo ordenado descartando mitades en cada paso.
// Complejidad: O(log n) — el espacio de búsqueda se reduce a la mitad en cada iteración.
#include <bits/stdc++.h>
using namespace std;

int binary_search_pos(const vector<int>& a, int key) {
    int l = 0, r = (int)a.size() - 1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] == key) return m;
        if (a[m] < key) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    vector<int> sorted_array = {1, 3, 5, 7, 9};
    int key = 7;
    cout << binary_search_pos(sorted_array, key) << "\n";
}
