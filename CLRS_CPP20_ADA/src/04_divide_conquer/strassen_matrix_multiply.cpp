// Strassen Matrix Multiply — Multiplica matrices cuadradas reduciendo multiplicaciones recursivas de 8 a 7 por bloque.
// Complejidad: O(n^2.807) — mejora asintótica sobre el algoritmo clásico O(n³).
#include <bits/stdc++.h>
using namespace std;
using Matrix = vector<vector<long long>>;

Matrix add(const Matrix& A, const Matrix& B, int s = 1) {
    int n = A.size();
    Matrix C(n, vector<long long>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] + s * B[i][j];
        }
    }
    return C;
}

Matrix naive(const Matrix& A, const Matrix& B) {
    int n = A.size();
    Matrix C(n, vector<long long>(n));
    for (int i = 0; i < n; i++) {
        for (int k = 0; k < n; k++) {
            for (int j = 0; j < n; j++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return C;
}

Matrix strassen(const Matrix& A, const Matrix& B) {
    int n = A.size();
    if (n <= 2) return naive(A, B);
    int h = n / 2;

    auto sub = [&](const Matrix& M, int r, int c) {
        Matrix X(h, vector<long long>(h));
        for (int i = 0; i < h; i++) {
            for (int j = 0; j < h; j++) {
                X[i][j] = M[i + r][j + c];
            }
        }
        return X;
    };

    Matrix A11 = sub(A, 0, 0), A12 = sub(A, 0, h);
    Matrix A21 = sub(A, h, 0), A22 = sub(A, h, h);
    Matrix B11 = sub(B, 0, 0), B12 = sub(B, 0, h);
    Matrix B21 = sub(B, h, 0), B22 = sub(B, h, h);

    auto P1 = strassen(A11, add(B12, B22, -1));
    auto P2 = strassen(add(A11, A12), B22);
    auto P3 = strassen(add(A21, A22), B11);
    auto P4 = strassen(A22, add(B21, B11, -1));
    auto P5 = strassen(add(A11, A22), add(B11, B22));
    auto P6 = strassen(add(A12, A22, -1), add(B21, B22));
    auto P7 = strassen(add(A11, A21, -1), add(B11, B12));

    auto C11 = add(add(P5, P4), add(P6, P2, -1));
    auto C12 = add(P1, P2);
    auto C21 = add(P3, P4);
    auto C22 = add(add(P5, P1), add(P3, P7, -1));

    Matrix C(n, vector<long long>(n));
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < h; j++) {
            C[i][j]       = C11[i][j];
            C[i][j + h]   = C12[i][j];
            C[i + h][j]   = C21[i][j];
            C[i + h][j + h] = C22[i][j];
        }
    }
    return C;
}

int main() {
    Matrix A = {{1, 2}, {3, 4}};
    Matrix B = {{5, 6}, {7, 8}};
    Matrix C = strassen(A, B);
    for (auto& row : C) { for (int x : row) cout << x << " "; cout << "\n"; }
}
