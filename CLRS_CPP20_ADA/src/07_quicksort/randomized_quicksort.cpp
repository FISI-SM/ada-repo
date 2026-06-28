// Randomized Quicksort — Quicksort con pivote aleatorio para evitar el peor caso en entradas adversariales.
// Complejidad: O(n log n) esperado — la aleatoriedad elimina el peor caso determinista.
#include <bits/stdc++.h>
using namespace std;

mt19937 rng(random_device{}());

int part(vector<int>& a, int l, int r) {
    uniform_int_distribution<int> d(l, r);
    swap(a[d(rng)], a[r]);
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

void randomized_quicksort(vector<int>& a, int l, int r) {
    if (l < r) {
        int q = part(a, l, r);
        randomized_quicksort(a, l, q - 1);
        randomized_quicksort(a, q + 1, r);
    }
}

int main() {
    vector<int> arr = {3, 6, 8, 10, 1, 2, 1};
    randomized_quicksort(arr, 0, (int)arr.size() - 1);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
