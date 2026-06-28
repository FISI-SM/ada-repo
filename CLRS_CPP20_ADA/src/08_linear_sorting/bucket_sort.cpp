// Bucket Sort — Ordena números reales en [0,1) distribuyéndolos en cubetas y ordenando cada una.
// Complejidad: O(n + k) promedio — O(n²) peor caso si todos caen en la misma cubeta.
#include <bits/stdc++.h>
using namespace std;

void bucket_sort(vector<double>& a) {
    int n = a.size();
    vector<vector<double>> b(n);
    for (double x : a)
        b[min(n - 1, (int)(n * x))].push_back(x);
    int k = 0;
    for (auto& v : b) {
        sort(v.begin(), v.end());
        for (double x : v)
            a[k++] = x;
    }
}

int main() {
    vector<double> arr = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94};
    bucket_sort(arr);
    for (double x : arr) cout << x << " ";
    cout << "\n";
}
