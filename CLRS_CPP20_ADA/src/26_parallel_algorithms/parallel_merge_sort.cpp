// Parallel Merge Sort — Merge sort paralelo usando std::async para ejecutar subproblemas concurrentemente.
// Complejidad: O(n log n) span — parallelismo de span O(log² n) con suficientes procesadores.
#include <bits/stdc++.h>
using namespace std;

void parallel_merge_sort(vector<int>& a, int left, int right, int threshold) {
    if (right - left + 1 <= threshold) {
        sort(a.begin() + left, a.begin() + right + 1);
        return;
    }
    int mid = left + (right - left) / 2;
    vector<int> L(a.begin() + left, a.begin() + mid + 1);
    vector<int> R(a.begin() + mid + 1, a.begin() + right + 1);
    auto fut = async(launch::async, [&]() {
        parallel_merge_sort(L, 0, (int)L.size() - 1, threshold);
    });
    parallel_merge_sort(R, 0, (int)R.size() - 1, threshold);
    fut.get();
    merge(L.begin(), L.end(), R.begin(), R.end(), a.begin() + left);
}

int main() {
    vector<int> arr = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    int threshold = 4;
    parallel_merge_sort(arr, 0, (int)arr.size() - 1, threshold);
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
