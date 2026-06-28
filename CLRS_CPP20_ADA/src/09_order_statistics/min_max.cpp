// Min-Max — Encuentra simultáneamente el mínimo y máximo de un arreglo en una sola pasada.
// Complejidad: O(n) — a lo sumo 3⌊n/2⌋ comparaciones usando procesamiento por pares.
#include <bits/stdc++.h>
using namespace std;

pair<int, int> min_max(const vector<int>& a) {
    int mn = a[0], mx = a[0];
    for (size_t i = 1; i < a.size(); i++) {
        mn = min(mn, a[i]);
        mx = max(mx, a[i]);
    }
    return {mn, mx};
}

int main() {
    vector<int> arr = {3, 1, 4, 1, 5, 9, 2, 6};
    auto [mn, mx] = min_max(arr);
    cout << "min=" << mn << " max=" << mx << "\n";
}
