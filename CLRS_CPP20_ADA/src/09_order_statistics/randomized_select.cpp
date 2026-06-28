// Randomized Select — Encuentra el k-ésimo elemento más pequeño usando partición con pivote aleatorio.
// Complejidad: O(n) esperado — O(n²) peor caso improbable gracias a la aleatoriedad.
#include <bits/stdc++.h>
using namespace std;

mt19937 rng(random_device{}());

int part(vector<int>& a, int l, int r) {
    uniform_int_distribution<int> d(l, r);
    swap(a[d(rng)], a[r]);
    int x = a[r], i = l;
    for (int j = l; j < r; j++) {
        if (a[j] <= x) {
            swap(a[i++], a[j]);
        }
    }
    swap(a[i], a[r]);
    return i;
}

int randomized_select(vector<int>& a, int l, int r, int i) {
    if (l == r) return a[l];
    int q = part(a, l, r), k = q - l + 1;
    if (i == k) return a[q];
    return i < k ? randomized_select(a, l, q - 1, i) : randomized_select(a, q + 1, r, i - k);
}

int main() {
    vector<int> arr = {3, 1, 4, 1, 5, 9, 2, 6};
    int k = 3;
    int kth = randomized_select(arr, 0, (int)arr.size() - 1, k);
    cout << "El " << k << "-esimo menor es: " << kth << "\n";
}
