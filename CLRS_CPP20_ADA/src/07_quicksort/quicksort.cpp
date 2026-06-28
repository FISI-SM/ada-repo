// Quicksort — Ordena un arreglo particionando alrededor de un pivote (último elemento) de forma recursiva.
// Complejidad: O(n log n) promedio / O(n²) peor caso — depende de la elección del pivote.
#include <bits/stdc++.h>
using namespace std;

int partition(vector<int>& a, int l, int r) {
    int x = a[r];
    int i = l;
    for (int j = l; j < r; j++) {
        if (a[j] <= x) {
            swap(a[i++], a[j]);
        }
    }
    swap(a[i], a[r]);
    return i;
}

void quicksort(vector<int>& a, int l, int r) {
    if (l < r) {
        int q = partition(a, l, r);
        quicksort(a, l, q - 1);
        quicksort(a, q + 1, r);
    }
}

int main() {
    vector<int> arr = {3, 6, 8, 10, 1, 2, 1};
    quicksort(arr, 0, (int)arr.size() - 1);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
