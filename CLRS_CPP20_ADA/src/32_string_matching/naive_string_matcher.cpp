// Naive String Matcher — Busca todas las ocurrencias de un patrón en un texto con fuerza bruta.
// Complejidad: O((n-m+1)m) — prueba cada posición del texto; O(nm) en el peor caso.
#include <bits/stdc++.h>
using namespace std;

vector<int> naive_search(const string& T, const string& P) {
    vector<int> ans;
    for (int s = 0; s + (int)P.size() <= (int)T.size(); s++) {
        if (T.compare(s, P.size(), P) == 0)
            ans.push_back(s);
    }
    return ans;
}

int main() {
    string text    = "AABAACAADAABAABA";
    string pattern = "AABA";
    vector<int> matches = naive_search(text, pattern);
    cout << "Ocurrencias en posicion: ";
    for (int pos : matches) cout << pos << " ";
    cout << "\n";
}
