// Suffix Array — Construye el arreglo de sufijos ordenados de una cadena usando el algoritmo de doblado.
// Complejidad: O(n log² n) — O(log n) rondas de ordenación, cada una O(n log n).
#include <bits/stdc++.h>
using namespace std;

vector<int> build_suffix_array(string s) {
    s += '$';
    int n = s.size();
    vector<int> p(n), c(n);
    vector<pair<char, int>> a(n);

    for (int i = 0; i < n; i++)
        a[i] = {s[i], i};
    sort(a.begin(), a.end());

    for (int i = 0; i < n; i++)
        p[i] = a[i].second;
    for (int i = 1; i < n; i++)
        c[p[i]] = c[p[i - 1]] + (a[i].first != a[i - 1].first);

    for (int k = 0; (1 << k) < n; k++) {
        for (int& i : p)
            i = (i - (1 << k) + n) % n;

        // counting sort by class
        {
            vector<int> cnt(n), pos(n), np(n);
            for (int x : c)
                cnt[x]++;
            for (int i = 1; i < n; i++)
                pos[i] = pos[i - 1] + cnt[i - 1];
            for (int x : p)
                np[pos[c[x]]++] = x;
            p = np;
        }

        vector<int> nc(n);
        for (int i = 1; i < n; i++) {
            pair<int, int> prev = {c[p[i - 1]], c[(p[i - 1] + (1 << k)) % n]};
            pair<int, int> now  = {c[p[i]],     c[(p[i]     + (1 << k)) % n]};
            nc[p[i]] = nc[p[i - 1]] + (now != prev);
        }
        c = nc;
    }

    p.erase(p.begin());
    return p;
}

int main() {
    string s = "banana";
    vector<int> sa = build_suffix_array(s);
    cout << "Suffix array de \"" << s << "\": ";
    for (int i : sa) cout << i << " ";
    cout << "\n";
}
