// Randomize In Place (Fisher-Yates) — Permuta aleatoriamente un arreglo en su lugar con distribución uniforme sobre todas las permutaciones.
// Complejidad: O(n) — recorre el arreglo una sola vez.
#include <bits/stdc++.h>
using namespace std;

template<class T>
void randomize_in_place(vector<T>& a) {
    mt19937 rng(random_device{}());
    for (int i = 0; i < (int)a.size(); ++i) {
        uniform_int_distribution<int> d(i, a.size() - 1);
        swap(a[i], a[d(rng)]);
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    randomize_in_place(arr);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
