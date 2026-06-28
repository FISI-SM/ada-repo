// Counting Sort — Ordena enteros no negativos contando ocurrencias; no basado en comparaciones.
// Complejidad: O(n + k) — donde k es el valor máximo del arreglo.
#include <bits/stdc++.h>
using namespace std;

vector<int> counting_sort(const vector<int>& a, int k) {
    vector<int> c(k + 1), b(a.size());
    for (int x : a)
        c[x]++;
    for (int i = 1; i <= k; i++)
        c[i] += c[i - 1];
    for (int i = (int)a.size() - 1; i >= 0; i--) {
        b[--c[a[i]]] = a[i];
    }
    return b;
}

int main() {
    vector<int> arr = {4, 2, 2, 8, 3, 3, 1};
    vector<int> sorted = counting_sort(arr, *max_element(arr.begin(), arr.end()));
    for (int x : sorted) cout << x << " ";
    cout << "\n";
}
