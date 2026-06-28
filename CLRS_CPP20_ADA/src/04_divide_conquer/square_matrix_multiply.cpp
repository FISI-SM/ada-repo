// Square Matrix Multiply — Multiplica dos matrices cuadradas n×n usando el algoritmo clásico de triple bucle.
// Complejidad: O(n³) — tiempo cúbico estándar para multiplicación de matrices.
#include <bits/stdc++.h>
using namespace std;
using Matrix = vector<vector<long long>>;

Matrix square_matrix_multiply(const Matrix& A, const Matrix& B, int n) {
    int m = B[0].size();
    int p = B.size();
    Matrix C(n, vector<long long>(m));
    for (int i = 0; i < n; i++) {
        for (int k = 0; k < p; k++) {
            for (int j = 0; j < m; j++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return C;
}

int main() {
    int n = 2;
    Matrix A = {{1, 2}, {3, 4}};
    Matrix B = {{5, 6}, {7, 8}};
    Matrix C = square_matrix_multiply(A, B, n);
    for (auto& row : C) { for (int x : row) cout << x << " "; cout << "\n"; }
}
