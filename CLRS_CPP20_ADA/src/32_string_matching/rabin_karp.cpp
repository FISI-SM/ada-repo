// Rabin-Karp — Busca un patrón usando hash rodante polinomial; confirma coincidencias carácter a carácter.
// Complejidad: O(n + m) promedio; O(nm) peor caso por colisiones de hash.
#include <bits/stdc++.h>
using namespace std;

vector<int> rabin_karp(const string& T, const string& P) {
    const long long q = 1000000007, d = 256;
    int n = T.size(), m = P.size();
    long long h = 1, p = 0, t = 0;

    for (int i = 0; i < m - 1; i++)
        h = h * d % q;

    for (int i = 0; i < m; i++) {
        p = (d * p + P[i]) % q;
        t = (d * t + T[i]) % q;
    }

    vector<int> ans;
    for (int s = 0; s <= n - m; s++) {
        if (p == t && T.compare(s, m, P) == 0)
            ans.push_back(s);
        if (s < n - m)
            t = (d * (t - T[s] * h % q + q) + T[s + m]) % q;
    }
    return ans;
}

int main() {
    string text    = "AABAACAADAABAABA";
    string pattern = "AABA";
    vector<int> matches = rabin_karp(text, pattern);
    cout << "Ocurrencias en posicion: ";
    for (int pos : matches) cout << pos << " ";
    cout << "\n";
}
