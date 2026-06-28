// Heapsort — Ordena un arreglo construyendo un max-heap y extrayendo el máximo repetidamente.
// Complejidad: O(n log n) — en todos los casos; O(1) espacio auxiliar.
#include <bits/stdc++.h>
using namespace std;

void max_heapify(vector<int>& a, int n, int i) {
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int largest = i;

    if (l < n && a[l] > a[largest])
        largest = l;

    if (r < n && a[r] > a[largest])
        largest = r;

    if (largest != i) {
        swap(a[i], a[largest]);
        max_heapify(a, n, largest);
    }
}

void heapsort(vector<int>& a) {
    int n = a.size();

    for (int i = n / 2 - 1; i >= 0; i--)
        max_heapify(a, n, i);

    for (int i = n - 1; i > 0; i--) {
        swap(a[0], a[i]);
        max_heapify(a, i, 0);
    }
}

int main() {
    vector<int> arr = {4, 10, 3, 5, 1};
    heapsort(arr);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
