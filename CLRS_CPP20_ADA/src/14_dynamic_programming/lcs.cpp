// Longest Common Subsequence (LCS) — Calcula la subsecuencia común más larga de dos cadenas usando programación dinámica bottom-up.
// Complejidad: O(mn) — donde m y n son las longitudes de las dos cadenas.
#include <bits/stdc++.h>
using namespace std;

string lcs(const string& x, const string& y) {
    int m = x.size(), n = y.size();
    vector dp(m + 1, vector<int>(n + 1));

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            dp[i][j] = x[i - 1] == y[j - 1]
                ? dp[i - 1][j - 1] + 1
                : max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    string ans;
    for (int i = m, j = n; i && j;) {
        if (x[i - 1] == y[j - 1]) {
            ans += x[--i];
            --j;
        } else if (dp[i - 1][j] >= dp[i][j - 1]) {
            --i;
        } else {
            --j;
        }
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

int main() {
    string s1 = "ABCBDAB";
    string s2 = "BDCABA";
    string result = lcs(s1, s2);
    cout << "LCS: " << result << " (longitud=" << result.size() << ")\n";
}
