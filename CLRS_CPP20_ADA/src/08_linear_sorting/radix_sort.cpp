// Radix Sort — Ordena enteros procesando dígito a dígito desde el menos significativo al más significativo.
// Complejidad: O(d(n + k)) — d dígitos, n elementos, k base numérica.
#include <bits/stdc++.h>
using namespace std;

void radix_sort(vector<int>& a) {
    int mx = *max_element(a.begin(), a.end());
    for (int exp = 1; mx / exp > 0; exp *= 10) {
        vector<int> out(a.size()), cnt(10);
        for (int x : a)
            cnt[(x / exp) % 10]++;
        partial_sum(cnt.begin(), cnt.end(), cnt.begin());
        for (int i = a.size() - 1; i >= 0; i--)
            out[--cnt[(a[i] / exp) % 10]] = a[i];
        a = out;
    }
}

int main() {
    vector<int> arr = {170, 45, 75, 90, 802, 24, 2, 66};
    radix_sort(arr);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
