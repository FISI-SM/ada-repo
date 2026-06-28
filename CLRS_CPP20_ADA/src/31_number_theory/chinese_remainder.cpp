// Chinese Remainder Theorem — Resuelve sistemas de congruencias x ≡ rᵢ (mod mᵢ) usando el Teorema Chino del Resto.
// Complejidad: O(k log(min(a,b))) — k pares de congruencias, cada inverso modular en O(log m).
#include <bits/stdc++.h>
using namespace std;

long long inv(long long a, long long m) {
    long long b = m, u = 1, v = 0;
    while (b) {
        long long t = a / b;
        a -= t * b;
        swap(a, b);
        u -= t * v;
        swap(u, v);
    }
    return (u % m + m) % m;
}

long long crt(vector<long long> a, vector<long long> m) {
    long long M = 1, ans = 0;
    for (auto x : m) M *= x;
    for (int i = 0; i < (int)a.size(); i++) {
        long long Mi = M / m[i];
        ans = (ans + a[i] * Mi % M * inv(Mi, m[i])) % M;
    }
    return ans;
}

int main() {
    vector<long long> r = {2, 3, 2};
    vector<long long> m = {3, 5, 7};
    long long x = crt(r, m);
    cout << "x = " << x << " (debe satisfacer x%3=2, x%5=3, x%7=2)\n";
}
