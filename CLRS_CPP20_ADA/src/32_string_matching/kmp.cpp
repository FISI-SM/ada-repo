// Knuth-Morris-Pratt (KMP) — Busca un patrón en un texto usando la función de prefijo para evitar comparaciones redundantes.
// Complejidad: O(n + m) — preprocesa el patrón O(m) y busca en el texto O(n).
#include <bits/stdc++.h>
using namespace std;

vector<int> prefix(const string& p) {
    vector<int> pi(p.size());
    for (int i = 1; i < (int)p.size(); i++) {
        int j = pi[i - 1];
        while (j && p[i] != p[j])
            j = pi[j - 1];
        if (p[i] == p[j])
            j++;
        pi[i] = j;
    }
    return pi;
}

vector<int> kmp_search(const string& t, const string& p) {
    auto pi = prefix(p);
    vector<int> ans;
    for (int i = 0, j = 0; i < (int)t.size(); i++) {
        while (j && t[i] != p[j])
            j = pi[j - 1];
        if (t[i] == p[j])
            j++;
        if (j == (int)p.size()) {
            ans.push_back(i - j + 1);
            j = pi[j - 1];
        }
    }
    return ans;
}

int main() {
    string text    = "AABAACAADAABAABA";
    string pattern = "AABA";
    vector<int> matches = kmp_search(text, pattern);
    cout << "Ocurrencias en posicion: ";
    for (int pos : matches) cout << pos << " ";
    cout << "\n";
}
