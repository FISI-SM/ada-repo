// Insertion Sort — Ordena un arreglo insertando cada elemento en su posición correcta dentro del subarreglo ya ordenado.
// Complejidad: O(n²) — tiempo cuadrático; O(n) mejor caso cuando ya está ordenado.
#include <bits/stdc++.h>
using namespace std;

template<class T>
void insertion_sort(vector<T>& a) {
    for (size_t j = 1; j < a.size(); ++j) {
        T key = a[j];
        size_t i = j;
        while (i > 0 && a[i - 1] > key) {
            a[i] = a[i - 1];
            --i;
        }
        a[i] = key;
    }
}

int main() {
    vector<int> arr = {5, 2, 4, 6, 1, 3};
    insertion_sort(arr);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
