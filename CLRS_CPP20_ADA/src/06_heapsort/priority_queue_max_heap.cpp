// Priority Queue (Max-Heap) — Implementa una cola de prioridad usando el max-heap de la STL para acceso O(log n).
// Complejidad: O(log n) por inserción/extracción; O(n) para construcción.
#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> max_heap;
    vector<int> elements = {3, 1, 4, 1, 5, 9};
    for (int x : elements) max_heap.push(x);
    while (!max_heap.empty()) { cout << max_heap.top() << " "; max_heap.pop(); }
    cout << "\n";
}
