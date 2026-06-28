// Recursive FFT — Transforma discreta de Fourier recursiva (Cooley-Tukey); también computa la IFFT.
// Complejidad: O(n log n) — divide el problema en n/2 subproblemas en cada nivel.
#include <bits/stdc++.h>
using namespace std;

using cd = complex<double>;
const double PI = acos(-1);

void fft(vector<cd>& a, bool inv = false) {
    int n = a.size();
    if (n == 1) return;

    vector<cd> a0(n / 2), a1(n / 2);
    for (int i = 0; i < n / 2; i++) {
        a0[i] = a[2 * i];
        a1[i] = a[2 * i + 1];
    }

    fft(a0, inv);
    fft(a1, inv);

    double ang = 2 * PI / n * (inv ? -1 : 1);
    cd w = 1, wn = polar(1.0, ang);

    for (int k = 0; k < n / 2; k++) {
        a[k]         = a0[k] + w * a1[k];
        a[k + n / 2] = a0[k] - w * a1[k];
        if (inv) {
            a[k]         /= 2;
            a[k + n / 2] /= 2;
        }
        w *= wn;
    }
}

int main() {
    vector<complex<double>> signal = {1, 1, 1, 1, 0, 0, 0, 0};
    fft(signal, false);
    cout << "FFT (primeros 4): ";
    for (int i = 0; i < 4; i++) cout << signal[i] << " ";
    cout << "\n";
}
